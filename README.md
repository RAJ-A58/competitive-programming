# 📚 CSES Problem Set

[![CSES Solved](https://img.shields.io/badge/CSES-35%20Solved-brightgreen)](https://cses.fi/problemset/)
[![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?logo=c%2B%2B)]()

A structured repository dedicated to clean, optimized, and documented C++ solutions for the **[CSES Problem Set](https://cses.fi/problemset/)**. Organized strictly by CSES categories, with a one-command local judge and fast I/O template.

---

## 📊 Progress Overview (35 Solved)

| # | Section | Solved | Total | Status |
| :---: | :--- | :---: | :---: | :--- |
| 01 | **Introductory Problems** | 14 | 19+ | 🟢 In Progress |
| 02 | **Sorting and Searching** | 9 | 35 | 🟢 In Progress |
| 03 | **Dynamic Programming** | 0 | 19+ | ⚪ Planned |
| 04 | **Graph Algorithms** | 5 | 36 | 🟢 In Progress *(31 templates ready)* |
| 05 | **Range Queries** | 1 | 19+ | 🟢 In Progress |
| 06 | **Tree Algorithms** | 0 | 16 | ⚪ Planned |
| 07 | **Mathematics** | 2 | 31+ | 🟢 In Progress |
| 08 | **String Algorithms** | 1 | 17 | 🟢 In Progress |
| 09 | **Geometry** | 0 | 7+ | ⚪ Planned |
| 10 | **Advanced Techniques** | 0 | 24+ | ⚪ Planned |
| 11 | **Sliding Window Problems** | 2 | 11 | 🟢 In Progress *(9 templates ready)* |
| 12 | **Interactive Problems** | 1 | 6+ | 🟢 In Progress |
| 13 | **Bitwise Operations** | 0 | — | ⚪ Planned |
| 14 | **Construction Problems** | 0 | — | ⚪ Planned |
| 15 | **Advanced Graph Problems** | 0 | — | ⚪ Planned |
| 16 | **Counting Problems** | 0 | — | ⚪ Planned |
| 17 | **Additional Problems I** | 0 | — | ⚪ Planned |
| 18 | **Additional Problems II** | 0 | — | ⚪ Planned |

👉 *See the full problem-by-problem checklist in [CSES/README.md](CSES/README.md) and the daily CP grind plan in [ROADMAP.md](ROADMAP.md)*

---

## 📁 Repository Structure

```text
competitive-programming/
├── CSES/                              # CSES Problem Set (18 categories, 35 solved)
│   ├── 01_Introductory/               # 14 solved
│   ├── 02_Sorting_Searching/          # 9 solved
│   ├── 03_Dynamic_Programming/
│   ├── 04_Graph_Algorithms/           # 5 solved + 31 templates ready
│   ├── 05_Range_Queries/              # 1 solved
│   ├── 06_Tree_Algorithms/
│   ├── 07_Mathematics/                # 2 solved
│   ├── 08_String_Algorithms/          # 1 solved
│   ├── 09_Geometry/
│   ├── 10_Advanced_Techniques/
│   ├── 11_Sliding_Window_Problems/    # 2 solved + 9 templates ready
│   ├── 12_Interactive_Problems/       # 1 solved
│   ├── 13_Bitwise_Operations/
│   ├── 14_Construction_Problems/
│   ├── 15_Advanced_Graph_Problems/
│   ├── 16_Counting_Problems/
│   ├── 17_Additional_Problems_I/
│   ├── 18_Additional_Problems_II/
│   └── README.md
├── Template.cpp                       # Fast I/O & CP boilerplate
├── ROADMAP.md                         # Pure CP daily schedule (CSES + Codeforces)
├── judge.py                           # One-command Local Judge script
├── judge.bat / judge.ps1              # Local Judge terminal wrappers
├── GEMINI.md                          # Repository workflow & organization rules
├── .gitignore                         # Ignores executables (*.exe) and build files
└── README.md
```

---

## ⚖️ Local Judge & Fast Workflow

- **C++ Template**: Located at [`Template.cpp`](Template.cpp) with `solve()`, fast I/O (`cin.tie(nullptr)`), and `ll` alias.
  - *VS Code Snippet*: Type `cf` or `template` inside any `.cpp` file and press `Tab` to expand.
- **Local Judge**: Compile and run against sample tests in **one command**:
  - **VS Code Shortcut**: Press `Ctrl+Shift+B` with any `.cpp` file active.
  - **Terminal**: `python judge.py <file.cpp>` or `.\judge.bat <file.cpp>`.
  - **Interactive Mode**: `python judge.py <file.cpp> -i`.
  - **Test Case Formats Supported**:
    - `input.txt` & `expected.txt` (or `output.txt`) in problem folder or root.
    - Numbered pairs: `in1.txt` & `out1.txt`, `sample1.in` & `sample1.out`, etc.
    - Multi-test delimiters in `tests.txt` (`=== INPUT ===` / `=== OUTPUT ===`).
  - **Features**: Automatic compilation with `-O2 -std=c++17`, ms execution timer, TLE detection, colored diff on WA, and zero artifact clutter.

---

## 🛠️ Standards & Best Practices

- **Language**: Modern C++ (C++17 / C++20).
- **Time & Space Complexity**: Analyzed and optimized to comfortably avoid TLE/MLE.
- **Fast I/O**: `ios::sync_with_stdio(false); cin.tie(nullptr);`.
- **Clean Commits**: Meaningful commit messages pushed consistently as problems are solved.
