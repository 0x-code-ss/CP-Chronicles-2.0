# CP-Chronicles-2.0


**CP Chronicles** is a structured daily practice repository for competitive programming, built on consistency, discipline, and long-term mastery. This 30-day roadmap runs from **14 December 2026 to 12 January 2027**, with **3 problems a day**.

*(Note: 4 to 6 cooldown days will be added in between the plan days with no new lessons. Use them to finish earlier work and catch up. Each cooldown day moves the days after it back by one, so the last module can fall as late as **17 January 2027**.)*

---

## Purpose and Difficulty Tiers

Use this repository to prepare for coding contests, technical interviews, GATE, ICPC, Codeforces, LeetCode, and long-term growth. The goals are to:
* Maintain daily coding consistency
* Improve problem-solving speed and accuracy
* Cover competitive programming topics step by step
* Track growth in a public practice log
* Learn through habit — this is about discipline and mastery, not quick results

Three problems are published daily. Aim to solve at least one every day.

| Slot | Tier | What it asks of you |
| :--- | :--- | :--- |
| **P1** | Easy | Apply the day's technique directly |
| **P2** | Medium | Adapt the technique or combine it with another idea |
| **P3** | Hard | Find the key observation before the technique applies |

---

## Repository Structure and Daily Format

The repository has one folder per day. Inside it, `problem.md` is shared, and each participant adds a folder named after their Codeforces username.

```text
CPChronicles/
├── README.md
├── day-001/
│   ├── problem.md
│   ├── cf-handle-1/
│   │   ├── solution.cpp
│   │   └── notes.md
│   └── cf-handle-2/
│       ├── solution.py
│       └── notes.md
├── day-002/
├── ...
└── day-030/
```

**Naming rule:** Folders are strictly sequential with three digits: `day-001`, `day-002`, up to `day-030`.

| File | What goes in it |
| :--- | :--- |
| `problem.md` | The day's problem statements or links |
| `solution.cpp` or `solution.py` | Your clean implementation |
| `notes.md` | Thought process, time and space complexity, optimizations, mistakes, and learnings |

---

## Topics Covered

Over time, this challenge will cover:

* Arrays & Strings
* Searching & Sorting
* Mathematics
* Recursion & Backtracking
* Dynamic Programming
* Greedy Algorithms
* Graph Theory
* Trees & Binary Trees
* Bit Manipulation
* Segment Trees & Fenwick Trees
* Advanced CP Topics

---

## How to Participate

Anyone can join! Follow these steps to submit your daily solutions:

1. **Fork** the repository.
2. **Create a branch** with your name:
   ```bash
   git checkout -b your-name
   ```
3. **Solve** today's challenge.
4. **Add your solution** inside `day-XXX/your-codeforces-username/`.
5. **Commit and push** your work.
6. **Create a Pull Request**, and add the Codeforces submission link and Accepted screenshot for each solved problem in the pull request description.

### Contribution Rules
* Submit only original solutions.
* Keep code clean and readable.
* Add explanations wherever possible, and state time and space complexity.
* No copy-paste without a learning purpose.
* No spoiler dumps without logic.
* Add the submission link for every problem you claim; a pull request without links will not be merged.
* Low-effort pull requests will not be merged.

### Discipline Rules *(Optional but Powerful)*
* Solve at least one problem every day.
* Never skip two consecutive days.
* Focus more on thinking than on code.
* Consistency beats talent in CP.

---

## Pull Request Template

When opening a Pull Request, format your title and description as follows:

**Title:** `Day 001 your-codeforces-username`

```markdown
## Problems solved
- [ ] P1
- [ ] P2
- [ ] P3

## Submission links
(Paste the Codeforces submission link for each solved problem)
P1: [https://codeforces.com/contest/XXXX/submission/XXXXXXXX](https://codeforces.com/contest/XXXX/submission/XXXXXXXX)
P2: [https://codeforces.com/contest/XXXX/submission/XXXXXXXX](https://codeforces.com/contest/XXXX/submission/XXXXXXXX)
P3: [https://codeforces.com/contest/XXXX/submission/XXXXXXXX](https://codeforces.com/contest/XXXX/submission/XXXXXXXX)

## Accepted screenshots
(Drag and drop one screenshot for each solved problem here)
```

> **Verification Requirements:**
> * Each screenshot must clearly show:
>   1. Your Codeforces username
>   2. The problem name
>   3. The **Accepted** verdict
> * Each submission link must open your own **Accepted** submission for that problem.

---

## Points System

Points depend on how many problems you solve in a day:

| Problems solved in a day | Points |
| :---: | :---: |
| 1 | 10 |
| 2 | 20 |
| 3 | 30 |

* A problem counts only with a valid **Accepted** screenshot and a valid submission link in the pull request.
* Each problem counts once per participant, and it does not matter which of **P1**, **P2**, or **P3** you solve.
* Copied code earns **0 points** for that day.
