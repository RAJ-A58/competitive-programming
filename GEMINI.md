# CSES Problem Set Workspace Guidelines & Rules

## 1. Repository Focus & Directory Structure
- This repository is dedicated wholly to the **CSES Problem Set (`CSES/`)**, organized strictly by category:
  - `01_Introductory/`, `02_Sorting_Searching/`, `03_Dynamic_Programming/`, `04_Graph_Algorithms/`, `05_Range_Queries/`, `06_Tree_Algorithms/`, `07_Mathematics/`, `08_String_Algorithms/`, `09_Geometry/`, `10_Advanced_Techniques/`, `11_Sliding_Window_Problems/`, `12_Interactive_Problems/`, `13_Bitwise_Operations/`, `14_Construction_Problems/`, `15_Advanced_Graph_Problems/`, `16_Counting_Problems/`, `17_Additional_Problems_I/`, `18_Additional_Problems_II/`.

## 2. Template & Local Judge
- Always preserve the fast I/O boilerplate from `Template.cpp`.
- Never insert complete solutions when requested to set up templates or files.
- The local judge is triggered via `judge.py` or `.\judge.bat` (`Ctrl+Shift+B` in VS Code).
- Update `CSES/README.md` and `README.md` checkboxes and solved counts as problems are completed.
- Whenever questions are solved, remove them from `TODO.md` so `TODO.md` stays short and focused only on remaining problems.
- Always add concise documentation comments (Approach + Time/Space Complexity) to newly solved `.cpp` files before committing and pushing.

## 3. Customized Pure-CP Roadmap & Progression Rules
- **Pure CP Focus**: No Striver sheet; 3.5–4 hrs/day split across CSES + Codeforces (`@SobelFilter`) + live/virtual contests + 1-line mistakes log.
- **Completion Rule**: Only remove a section from the roadmap once it is **100% completed** (currently no CSES section is 100% finished yet).
- **Planned CSES Order**:
  1. Finish `11_Sliding_Window_Problems/` (`3/11` done — 8 remaining).
  2. Finish remaining 10 problems in `01_Introductory/` (`14/24` done).
  3. Proceed through Phase 2 & 3 (`13_Bitwise_Operations/`, `02_Sorting_Searching/`, `07_Mathematics/`, `03_Dynamic_Programming/`, `04_Graph_Algorithms/`, `06_Tree_Algorithms/`, `05_Range_Queries/`).
