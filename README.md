# CSPS-NOIP — solution archive

You solve on **Luogu**. This folder keeps the code afterwards.

- **[PROBLEMS.md](PROBLEMS.md)** — what to solve next. Short list, checkboxes. Start here.
- **[STUDY-PLAN.md](STUDY-PLAN.md)** — the 48-week plan: MOIS 2027 (March) → CSP-S 2027 (Oct).

---

## Layout

```
CSPS-NOIP/
├── PROBLEMS.md      ← what to solve next
├── STUDY-PLAN.md    ← the year map
├── solutions/       ← your AC code goes here
├── notes/           ← topic notes, one file per topic
└── .vscode/         ← editor settings + C++ syntax support
```

---

## Saving a solution

1. Solve it on Luogu until it's **AC**.
2. In `solutions/`, create `P1048_采药.cpp` → the rule is `P<id>_<title>.cpp`.
3. Paste the AC code in, with a header:

```cpp
// P1048 采药
// 2026-12-05 · 32 min · 一次AC
// 关键: dp[j] 倒序遍历, 保证每件物品只用一次
```

4. Save.

**Why the ID goes first:** it sorts correctly, it's unique, and in six months `P3373` is what
you'll search for — not "那题线段树". The one-line *insight* in the header is the part you
can't recover later; the code itself is still on Luogu.

---

## About the compiler

GCC 16.2.0 is installed and on your `PATH`, plus `ms-vscode.cpptools` for syntax highlighting.
Nothing in the plan needs them — they're there because you asked for them, and they'll be useful
if you ever want to run a solution locally. VS Code is set up for **reading and storing** code,
not building it.

If you later want a build-and-test setup (`Ctrl+Shift+B` to compile, run against sample input),
ask and I'll put it back.

---

## Backing up

Worth doing once, then it's automatic:

```powershell
cd C:\Users\ACER\Desktop\CSPS-NOIP
git init
git add .
git commit -m "start"
```

Losing a year of solutions to a dead drive is a real thing that happens.

---

*Set up 29 November 2026.*
