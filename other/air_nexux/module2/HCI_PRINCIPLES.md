# HCI Principles: Operation Blackout Dashboard

Users: volunteers and attendees on their phones, outdoors, in a hurry, under stress.
Goal: understand the situation in 2 seconds, update a count in 1 tap.

---

## 1. Glanceability
The most important information is the largest thing on screen.
- Chaos level is the biggest number and the first thing you see.
- One screen, one column. No hunting.

## 2. Visual hierarchy (most urgent at the top)
1. Alarms (only shown when a constraint is broken)
2. Chaos level
3. Rooms: headcount vs capacity
4. Checklist and rumours

## 3. Colour is never the only signal (WCAG 1.4.1)
Every status has a word or number next to its colour: "RED 104%", "AMBER 87%", "OK 60%".
Works for colour-blind users and in sunlight glare.

## 4. Contrast (WCAG 1.4.3)
All text at least 4.5 : 1 against its background. Dark text on white.

## 5. Colour only means status
Everything is black, grey or white, except status.

| Meaning | Colour |
|---|---|
| Text | #1A1A1A |
| Secondary text, dividers | #6B6B6B, #DDDDDD |
| Background | #FFFFFF |
| OK | #2E7D32 |
| Warning (85% or more) | #B26A00 |
| Breach (100% or more) | #C62828 |

The 85% amber and 100% red thresholds come from the brief (Bonus B5).

## 6. Fitts's law
- Tap targets at least 44 × 44 px.
- Plus and minus buttons spaced apart so they aren't mis-tapped.
- Buttons where the thumb reaches (right side of each row).

## 7. Recognition over recall (Nielsen #6)
Room names, capacities and current counts are always on screen. Nobody has to remember anything.

## 8. Visibility of system status (Nielsen #1)
- "Last updated 10:14" always visible.
- Every change shows immediately.

## 9. Error prevention (Nielsen #5)
- Counts can't go below 0.
- Going over capacity is allowed (it's reality) but immediately triggers a red alarm.

## 10. Minimalism (Nielsen #8)
No cards, no pills, no shadows, no gradients, no decorative icons.
Plain rows separated by thin lines. System font. Nothing that doesn't help a decision.

## 11. Consistency (Nielsen #4)
Same row layout for every room. Same words for the same status everywhere (OK / AMBER / RED).

## 12. Match the real world (Nielsen #2)
Use the names people actually use: "Seminar Hall", "Lab B-201", "Main Gate". Times in 12-hour clock as in the brief.

---

## Layout

```
┌──────────────────────────────┐
│ ALARM: Lab B-201 over cap    │  only when a constraint is broken
├──────────────────────────────┤
│ CHAOS LEVEL                  │
│ 42   AMBER                   │  biggest text
│ ██████████░░░░░░░░░░░░       │
│ Updated 10:14                │
├──────────────────────────────┤
│ Seminar Hall  152/180  84% OK│
│ ▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░░░   [−][+]│
│ Lab B-201      62/60 103% RED│
│ ▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓   [−][+]│
├──────────────────────────────┤
│ Checklist  6/9               │
│ [x] Sound ready              │
│ [ ] Stream live by 10:30     │
└──────────────────────────────┘
```

## Sources
- WCAG 2.2: w3.org/TR/WCAG22 (1.4.1 Use of Color, 1.4.3 Contrast Minimum, 2.5.8 Target Size)
- Nielsen, 10 Usability Heuristics: nngroup.com/articles/ten-usability-heuristics
- Fitts's law: Fitts, P. M. (1954), "The information capacity of the human motor system"
