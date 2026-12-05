# Module 2: Team Plan (Operation Blackout)

What this covers: how we work in the 60 minutes, what our Chaos Index counts and why each weight is defensible, and how we design the dashboard (HCI).

The plan content (sections A to L) is ours to write in the round. This file is the method.

---

## 1. Roles (decide before the round)

We are 3, the brief has 4 roles, so one person holds two (allowed: "Teams of 3 merge two roles").

| Role | Owns sections | Person |
|---|---|---|
| Incident Commander | A, B, G, J (also listens for injects) | ________ |
| Comms & Truth Lead | C, E | ________ |
| Operations Lead | D, H, I | ________ |
| Data & Tech Lead | F, K, L + bonus tools | ________ |

Suggested merge: Comms & Truth + Data & Tech (both are about messages and data).

Everyone must be able to explain everything at the Crisis Board.

---

## 2. Step by step, during the 60 minutes

| Minute | Step | Who | Output |
|---|---|---|---|
| 0 to 10 | Read the whole brief. Open `knowledge_graph.xlsx`. Add rows for every trap you find (`blocked by`, `contradicts`, `only person`). Re-run `python make_drawio.py`. | All | Trap list, graph image |
| 10 to 15 | Headcount: count unique registrants U from `registrations.csv`, then expected = 1.04U + 6, worst = 1.22U + 6 (working in section 4 below). | Operations | Numbers every section uses |
| 15 to 40 | Write own sections. | Each role | Draft A to L |
| 15, 30, 45 | Inject arrives: stop, decide together in 2 minutes, log in J (time received, decision, what changed, who was told). | Incident Commander | J entries |
| 40 to 50 | Build the dashboard (section 5 and 6 below). Only after A to L has a full first draft. | Data & Tech | Public URL |
| 50 to 57 | Check: every C1 to C9, every word limit, every sum, every [ASSUMPTION] labelled, every figure cited (Ex. X). | All | Clean draft |
| 57 to 60 | Export PDF, name it `TeamNumber_TeamName_OperationBlackout.pdf`, check it opens. | All | Submission |

Hard rule: no bonus work until the plan has a complete first draft. Bonus only counts if the base score is 50 or more.

---

## 3. The Chaos Index: what it counts

The Chaos Index is one number from 0 (under control) to 100 (total chaos). It is built only from things we can count, so a judge can check it.

### Where the weights come from

We do not invent weights. Each weight is the number of marks the organizers give that area in **Section 10 (Marking & Penalties)**. That is the organizers' own statement of how much each outcome matters.

| Component | What it measures | Weight | Backed by (Section 10) |
|---|---|---|---|
| S: Safety | People not safely placed | 13 | "Headcount & capacity plan" = 13 marks |
| I: Information | False messages still uncorrected | 13 | "Communications & rumour control" = 13 marks |
| R: Registration | People present but not checked in | 10 | "Registration & check-in recovery" = 10 marks |
| T: Show and team | Keynote, stream and gate tasks not done | 10 | "Timeline & volunteer deployment" = 10 marks |
| B: Budget | Share of petty cash used | 7 | "Risk register & backups … costing within C4" = 7 marks |
| | **Total** | **53** | |

Formula:

```
Chaos Index = 100 × (13·S + 13·I + 10·R + 10·T + 7·B) / 53
```

Each of S, I, R, T, B is a number from 0 (fully solved) to 1 (fully unsolved), defined below.

### How each component is counted

**S: Safety (0 to 1)**
```
S = (people not in a safe space) / (expected headcount)        capped at 1
```
"Not in a safe space" = waiting outside, still walking to the Sports Complex, or in a space above its capacity (Ex. C).
Data: Ex. A (70 outside the Auditorium, about 40 walking to the Sports Complex), Ex. C (capacities), live counts.

**I: Information (0 to 1)**
```
I = (sum of severity of messages not yet corrected) / (sum of severity of all bad messages)
```
Severity follows the verdict scale the brief itself asks for in Section C (true / false / unverified / dangerous):

| Verdict | Severity |
|---|---|
| Dangerous (harms people, e.g. collects logins) | 2 |
| False | 1 |
| Unverified | 0.5 |

The 2 : 1 : 0.5 ratio is our choice, so we label it **[ASSUMPTION]** in the plan. Which message gets which verdict is decided by the Comms & Truth Lead in Section C.

**R: Registration (0 to 1)**
```
R = 1 − (people checked in) / (people present)
```
Data: check-in count from our replacement form (Section F), headcount from gate security (Ex. A, Cast).

**T: Show and team (0 to 1)**
```
T = (checklist items not done) / (total checklist items)
```
Checklist (each item comes straight from the brief):

| # | Item | Source |
|---|---|---|
| 1 | Keynote room ready (seats, projector) | Cast: keynote 10:15 |
| 2 | Sound ready (PA set up, mic + clicker) | Cast: "I need a mic and a clicker" |
| 3 | Chief guest met at Gate 2 and escorted | Cast: arrives 10:10 |
| 4 | Audience seated within capacity | Ex. C, C1 |
| 5 | Stream kit moved and set up | Ex. C: 20 min |
| 6 | Stream operator in place | Ex. D, C3 |
| 7 | Sponsor banner visible on stream | Cast: ByteForge |
| 8 | Stream live | C3: by 10:30 |
| 9 | 2 or more volunteers at the Main Gate | C5 |

**B: Budget (0 to 1)**
```
B = (PKR spent) / 15,000
```
Data: Ex. G costs, C4 limit.

### Alarms (separate from the index)

A hard constraint broken is not "a bit more chaos", it is a failure. So these show as a red alarm line at the top of the dashboard, whatever the index says:

- Any space over capacity (C1)
- Fewer than 2 volunteers at the gate (C5)
- Spending above PKR 15,000 (C4)
- 10:30 reached and stream not live (C3)

### Index colour bands

Room bars use the brief's own thresholds: **amber at 85%, red at 100%** (Bonus B5 definition).

For the overall index we use: green below 25, amber 25 to 60, red above 60. These bands are our choice, labelled **[ASSUMPTION]**.

### Sanity check at 09:45 (start)

Nobody placed (S = 1), all bad messages live (I = 1), nobody checked in (R = 1), no checklist items done (T = 1), nothing spent (B = 0):

```
Chaos = 100 × (13 + 13 + 10 + 10 + 0) / 53 = 86.8   → red
```

As the plan runs, S, I, R and T fall, and B rises a little. The target is green by 10:45. This also gives us Section K: the components are our measurable indicators, checked at 10:15 and 10:45.

---

## 4. Headcount working (fill in during the round)

| Item | Value | Source |
|---|---|---|
| Rows in export | 412 | Ex. B |
| Unique registrants U (emails, ignoring case and spaces) | ____ | registrations.csv |
| No-shows (18% of U) | ____ | Ex. B |
| Walk-ins (22% of U) | ____ | Ex. B |
| Speakers + guests | 6 | Ex. B |
| **Expected = U − 0.18U + 0.22U + 6 = 1.04U + 6** | ____ | |
| **Worst case = U + 0.22U + 6 = 1.22U + 6** | ____ | |

Round people up, never down.

---

## 5. Dashboard design (HCI)

Purpose: a volunteer or judge glances at a phone and knows in 2 seconds whether things are OK, and can update a count with one tap.

### Principles we follow (and can name at the Crisis Board)

| Principle | What it means for us |
|---|---|
| Glanceability | The single most important thing (Chaos Index) is the biggest thing on screen. |
| Visual hierarchy | Top to bottom = most to least urgent: alarms, index, rooms, checklist. |
| Colour is never the only signal | Every colour also has a word or number ("RED 104%"), so colour-blind users and sunlight glare still work. (WCAG 1.4.1) |
| Contrast | Text at least 4.5 : 1 against background. (WCAG 1.4.3) |
| Fitts's law | Tap targets at least 44 × 44 px, plus and minus buttons far enough apart to avoid mis-taps. |
| Recognition over recall | Room names and capacities are always visible; nobody has to remember them. |
| Visibility of system status (Nielsen #1) | "Last updated 10:14" always shown. |
| Error prevention (Nielsen #5) | Counts cannot go below 0; a count over capacity is allowed but triggers the alarm. |
| Minimalism (Nielsen #8) | No cards, no pills, no shadows, no icons that need explaining. Plain rows divided by thin lines. |

### Colours (status only, everything else is black, grey or white)

| Use | Colour |
|---|---|
| Text | #1A1A1A |
| Secondary text, lines | #6B6B6B, #DDDDDD |
| Background | #FFFFFF |
| OK | #2E7D32 (green) |
| Warning | #B26A00 (amber) |
| Breach | #C62828 (red) |

Colour appears only where it carries meaning (a status). Nothing is decorative.

### Layout (one phone screen, one column)

```
┌──────────────────────────────┐
│ ALARM: Seminar Hall over cap │  ← only appears when a C1/C3/C4/C5 breach exists
├──────────────────────────────┤
│ CHAOS INDEX                  │
│ 42   AMBER                   │  ← biggest text on the page
│ ██████████░░░░░░░░░░░░░░     │
│ Updated 10:14                │
├──────────────────────────────┤
│ ROOMS                        │
│ Seminar Hall   152 / 180  84%│
│ ▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░░░   [−][+]│
│ Lab B-201       60 / 60  100%│
│ ▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓   [−][+]│
│ ...                          │
├──────────────────────────────┤
│ CHECKLIST            6 / 9   │
│ [x] Sound ready              │
│ [ ] Stream live (by 10:30)   │
│ ...                          │
├──────────────────────────────┤
│ RUMOURS CORRECTED    2 / 4   │
│ [x] ...                      │
└──────────────────────────────┘
```

### Build notes (for the Data & Tech Lead, in the round)

- One HTML file, no framework, system font. Opens instantly on any phone.
- Capacities typed in exactly as Ex. C (the B5 rule: "capacities match Ex. C").
- Publish on GitHub Pages, so a judge can open it on their own phone (full marks need a live URL; screenshots earn half).
- Put the URL in Section L and the appendix. List every AI tool used in Section L.
- Must be built inside the 60 minutes (pre-built tools score zero).

---

## 6. Crisis Board: questions we should be ready for

- "Why is Safety weighted 13?" It's the marks the organizers give the capacity plan in Section 10.
- "Why is phishing worth more than the cancellation rumour?" The brief's own verdict scale has a separate "dangerous" category, and C8 forbids collecting logins. The exact 2 : 1 ratio is labelled as our assumption.
- "What would make your index wrong?" Counts that aren't updated. That's why "last updated" is always visible.
- "Show me it working." Move people out of an overfull room and watch the alarm clear and the index drop.
