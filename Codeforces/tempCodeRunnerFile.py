import json, time, urllib.request

def api(q):
    for attempt in range(6):
        try:
            time.sleep(2.5)
            req = urllib.request.Request("https://codeforces.com/api/" + q,
                                         headers={"User-Agent": "Mozilla/5.0"})
            with urllib.request.urlopen(req, timeout=120) as r:
                return json.load(r)["result"]
        except Exception as e:
            print(f"Attempt {attempt + 1} failed: {e}")
            time.sleep(10)
    raise SystemExit("Could not reach Codeforces, try again later.")

rows = api("contest.standings?contestId=2291")["rows"]
handles = [m["handle"] for r in rows for m in r["party"]["members"]]

pk = set()
for i in range(0, len(handles), 300):
    users = api("user.info?handles=" + ";".join(handles[i:i + 300]))
    pk.update(u["handle"] for u in users if u.get("country") == "Pakistan")
    print(f"Checked {min(i + 300, len(handles))} / {len(handles)}")

result = sorted((r["rank"], m["handle"], r["points"])
                for r in rows for m in r["party"]["members"] if m["handle"] in pk)

print(f"\n{'Rank':<8}{'Handle':<26}Score")
for rank, handle, score in result:
    print(f"{rank:<8}{handle:<26}{score:g}")