"""
Build a draw.io diagram from knowledge_graph.xlsx.

Usage:
    python make_drawio.py                      # reads knowledge_graph.xlsx, writes knowledge_graph.drawio
    python make_drawio.py my.xlsx out.drawio

Open the .drawio file at https://app.diagrams.net (File > Open) or in the draw.io desktop app.
Tip: in draw.io, Arrange > Layout > Organic re-arranges everything if you want a different layout.

Rows in the "Edges" sheet that have a "To" node become arrows.
Rows with an empty "To" are facts about a node and are written inside that node's box.
Only needs openpyxl (pip install openpyxl).
"""
import sys
from xml.sax.saxutils import escape
from openpyxl import load_workbook

SRC = sys.argv[1] if len(sys.argv) > 1 else "knowledge_graph.xlsx"
OUT = sys.argv[2] if len(sys.argv) > 2 else "knowledge_graph.drawio"
MAX_FACT_LINES = 4          # facts shown inside each box (keeps boxes readable)

# Plain, light fills per node type so groups are easy to tell apart
TYPE_STYLE = {
    "Person":       "#FFFFFF",
    "Organisation": "#F2F2F2",
    "Place":        "#E8F0F8",
    "Resource":     "#F5F0E6",
    "Channel":      "#EEF5EC",
    "Message":      "#FBEDED",
    "Event":        "#F0ECF6",
}

wb = load_workbook(SRC, read_only=True)
node_type = {r[0]: r[1] for r in wb["Nodes"].iter_rows(min_row=2, values_only=True) if r[0]}
links, facts = [], {}
for frm, rel, to, val, srcref in wb["Edges"].iter_rows(min_row=2, values_only=True):
    if not frm:
        continue
    if to:
        links.append((frm, rel, to, val or "", srcref or ""))
    else:
        facts.setdefault(frm, []).append(f"{rel}: {val}")

# Nodes that appear in the graph (linked, or with facts)
used = sorted({n for l in links for n in (l[0], l[2])} | set(facts))

# ---- column layout: one column per node type, nodes stacked top to bottom
COLUMN_ORDER = ["Message", "Channel", "Person", "Event", "Resource", "Place", "Organisation"]
COL_W, GAP_X, GAP_Y = 200, 260, 30

def box_height(n):
    lines = facts.get(n, [])
    return 44 + 14 * (min(len(lines), MAX_FACT_LINES) + (1 if len(lines) > MAX_FACT_LINES else 0))

pos = {}
types = COLUMN_ORDER + sorted({node_type.get(n, "") for n in used} - set(COLUMN_ORDER))
for col, t in enumerate(types):
    y = 60
    for n in [n for n in used if node_type.get(n, "") == t]:
        pos[n] = [col * (COL_W + GAP_X), y]
        y += box_height(n) + GAP_Y

# ---- write draw.io XML
cells = ['<mxCell id="0"/>', '<mxCell id="1" parent="0"/>']
ids = {}
for i, n in enumerate(used, start=2):
    ids[n] = f"n{i}"
    t = node_type.get(n, "")
    lines = facts.get(n, [])
    shown = lines[:MAX_FACT_LINES] + ([f"(+{len(lines) - MAX_FACT_LINES} more in sheet)"] if len(lines) > MAX_FACT_LINES else [])
    label = f"<b>{escape(n)}</b><br><i>{escape(t)}</i>"
    if shown:
        label += "<br><font style='font-size:10px'>" + "<br>".join(escape(s) for s in shown) + "</font>"
    w = 200 if shown else 160
    h = 44 + 14 * len(shown)
    style = (f"rounded=1;whiteSpace=wrap;html=1;fillColor={TYPE_STYLE.get(t, '#FFFFFF')};"
             "strokeColor=#333333;fontColor=#000000;fontFamily=Calibri;fontSize=12;align=center;")
    cells.append(
        f'<mxCell id="{ids[n]}" value="{escape(label, {chr(34): "&quot;"})}" style="{style}" vertex="1" parent="1">'
        f'<mxGeometry x="{pos[n][0]:.0f}" y="{pos[n][1]:.0f}" width="{w}" height="{h}" as="geometry"/></mxCell>')

for j, (a, rel, b, val, srcref) in enumerate(links):
    label = rel + (f" ({val})" if val else "")
    style = ("endArrow=block;endFill=1;html=1;strokeColor=#555555;fontColor=#000000;"
             "fontFamily=Calibri;fontSize=10;labelBackgroundColor=#FFFFFF;")
    cells.append(
        f'<mxCell id="e{j}" value="{escape(label, {chr(34): "&quot;"})}" style="{style}" edge="1" '
        f'parent="1" source="{ids[a]}" target="{ids[b]}"><mxGeometry relative="1" as="geometry"/></mxCell>')

xml = ('<mxfile host="app.diagrams.net"><diagram name="Knowledge Graph" id="kg">'
       '<mxGraphModel dx="1600" dy="1200" grid="1" gridSize="10" guides="1" tooltips="1" connect="1" '
       'arrows="1" fold="1" page="0" pageScale="1" math="0" shadow="0"><root>'
       + "".join(cells) + "</root></mxGraphModel></diagram></mxfile>")
with open(OUT, "w", encoding="utf-8") as f:
    f.write(xml)
print(f"Wrote {OUT}: {len(used)} nodes, {len(links)} arrows")
