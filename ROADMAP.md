# 🗺️ Pure CP Roadmap (CSES + Codeforces)

**Active Codeforces Handle:** [@SobelFilter](https://codeforces.com/profile/SobelFilter)  
**Target:** Master CSES core algorithms + climb Codeforces rating through timed practice, live contests, and strict upsolving.  
**Daily Commitment:** **3.5 – 4 hours / day**

---

## ⏱️ Daily Schedule

| Block | Duration | Focus | Target |
| :--- | :---: | :--- | :--- |
| **1. CSES Playlist Grind** | **1.5 – 2.0 hrs** | [`CSES/`](CSES/) | 2–3 new problems/day (focus on clean implementation & concepts) |
| **2. Codeforces Timed Practice** | **1.5 hrs** | [`SobelFilter`](https://codeforces.com/profile/SobelFilter) | 2–3 problems rated **1400–1900** (paired with today's topic or mixed) |
| **3. Upsolve & Mistakes Log** | **30 min** | Editorial review + bug log | Re-solve without looking; log every WA/TLE root cause in 1 line |

**On Contest Days:**
- Replace Block 1 + 2 with **Live Div. 2 / Div. 3 Contest (2 hrs)** + **Immediate 1-hr Upsolve** of the next unsolved problem (`C`/`D`/`E`).

**Rules:**
1. **35–45 min rule:** Give honest effort for 35–45 mins. If stuck, read only the first hint of the editorial, implement it yourself, and verify with `Ctrl+Shift+B` (`judge.py`).
2. **Never skip upsolving:** The problem you couldn't solve in a contest is the one that raises your rating.

---

## 🕸️ Phase 1: CSES Graph Algorithms + Paired Codeforces (Weeks 1–3)

### Already Solved in CSES Graphs (5 / 36)
- [x] [Counting Rooms](CSES/04_Graph_Algorithms/Counting_rooms.cpp)
- [x] [Building Roads](CSES/04_Graph_Algorithms/Building_Roads.cpp)
- [x] [Message Route](CSES/04_Graph_Algorithms/Message_Route.cpp)
- [x] [Building Teams](CSES/04_Graph_Algorithms/Building_Teams.cpp)
- [x] [Round Trip](CSES/04_Graph_Algorithms/Round_trip.cpp)

---

### Module 1: Grid BFS, Multi-Source BFS & Path Reconstruction (Days 1–2)
**CSES Targets:**
- [ ] [Labyrinth](CSES/04_Graph_Algorithms/Labyrinth.cpp) — Grid BFS + path reconstruction
- [ ] [Monsters](CSES/04_Graph_Algorithms/Monsters.cpp) — Multi-source BFS

**Paired Codeforces Practice:**
- [ ] [601A — The Two Routes](https://codeforces.com/problemset/problem/601/A) *(1600 — BFS on complement graph)*
- [ ] [1037D — Valid BFS?](https://codeforces.com/problemset/problem/1037/D) *(1700 — BFS queue ordering)*
- [ ] [1365D — Solve The Maze](https://codeforces.com/problemset/problem/1365/D) *(1700 — Grid BFS + blocking cells)*
- [ ] [1176E — Cover it!](https://codeforces.com/problemset/problem/1176/E) *(1700 — Bipartite / BFS layers)*

---

### Module 2: Shortest Paths — Dijkstra, Bellman-Ford, Floyd-Warshall (Days 3–5)
**CSES Targets:**
- [ ] [Shortest Routes I](CSES/04_Graph_Algorithms/Shortest_Routes_I.cpp) — Dijkstra
- [ ] [Shortest Routes II](CSES/04_Graph_Algorithms/Shortest_Routes_II.cpp) — Floyd-Warshall
- [ ] [High Score](CSES/04_Graph_Algorithms/High_Score.cpp) — Bellman-Ford (positive/negative cycle check)
- [ ] [Flight Discount](CSES/04_Graph_Algorithms/Flight_Discount.cpp) — State-space Dijkstra
- [ ] [Cycle Finding](CSES/04_Graph_Algorithms/Cycle_Finding.cpp) — Negative cycle reconstruction
- [ ] [Flight Routes](CSES/04_Graph_Algorithms/Flight_Routes.cpp) — $k$-shortest paths with Dijkstra

**Paired Codeforces Practice:**
- [ ] [707B — Bakery](https://codeforces.com/problemset/problem/707/B) *(1300 — Warmup weighted graph)*
- [ ] [20C — Dijkstra?](https://codeforces.com/problemset/problem/20/C) *(1900 — Dijkstra + path reconstruction)*
- [ ] [295B — Greg and Graph](https://codeforces.com/problemset/problem/295/B) *(1700 — Floyd-Warshall reverse addition)*
- [ ] [33B — String Problem](https://codeforces.com/problemset/problem/33/B) *(1800 — All-pairs shortest paths)*
- [ ] [25C — Roads in Berland](https://codeforces.com/problemset/problem/25/C) *(1900 — Dynamic Floyd-Warshall updates)*
- [ ] [144D — Missile Silos](https://codeforces.com/problemset/problem/144/D) *(1900 — Dijkstra + points on edges)*
- [ ] [59E — Shortest Path](https://codeforces.com/problemset/problem/59/E) *(2000 — State-space BFS/Dijkstra)*
- [ ] [449B — Jzzhu and Cities](https://codeforces.com/problemset/problem/449/B) *(2000 — Dijkstra tie-breaking)*
- [ ] [545E — Paths and Trees](https://codeforces.com/problemset/problem/545/E) *(2000 — Shortest path tree)*

---

### Module 3: Directed Cycles, Topological Sort & DP on DAG (Days 6–8)
**CSES Targets:**
- [ ] [Round Trip II](CSES/04_Graph_Algorithms/Round_Trip_II.cpp) — Directed cycle detection
- [ ] [Course Schedule](CSES/04_Graph_Algorithms/Course_Schedule.cpp) — Topological sort
- [ ] [Longest Flight Route](CSES/04_Graph_Algorithms/Longest_Flight_Route.cpp) — Longest path in DAG
- [ ] [Game Routes](CSES/04_Graph_Algorithms/Game_Routes.cpp) — Counting paths in DAG
- [ ] [Investigation](CSES/04_Graph_Algorithms/Investigation.cpp) — Dijkstra + DAG DP

**Paired Codeforces Practice:**
- [ ] [1106D — Lunar New Year and a Wander](https://codeforces.com/problemset/problem/1106/D) *(1500 — Min-heap traversal)*
- [ ] [510C — Fox And Names](https://codeforces.com/problemset/problem/510/C) *(1600 — Topological sort + cycle check)*
- [ ] [919D — Substring](https://codeforces.com/problemset/problem/919/D) *(1700 — Cycle check + DP on DAG)*
- [ ] [1385E — Directing Edges](https://codeforces.com/problemset/problem/1385/E) *(2000 — Topo ordering for edge orientation)*
- [ ] [825E — Minimal Labels](https://codeforces.com/problemset/problem/825/E) *(2300 — Reverse topo sort + heap)*

---

### Module 4: Functional Graphs & Binary Lifting (Days 9–10)
**CSES Targets:**
- [ ] [Planets Queries I](CSES/04_Graph_Algorithms/Planets_Queries_I.cpp) — Binary lifting on functional graph
- [ ] [Planets Queries II](CSES/04_Graph_Algorithms/Planets_Queries_II.cpp) — Functional graph distance queries
- [ ] [Planets Cycles](CSES/04_Graph_Algorithms/Planets_Cycles.cpp) — Cycle lengths in functional graphs

**Paired Codeforces Practice:**
- [ ] [1020B — Badge](https://codeforces.com/problemset/problem/1020/B) *(1000 — Functional graph cycle intro)*
- [ ] [1249B2 — Books Exchange (hard)](https://codeforces.com/problemset/problem/1249/B2) *(1300 — Permutation cycle lengths)*
- [ ] [977E — Cyclic Components](https://codeforces.com/problemset/problem/977/E) *(1500 — Pure cycle components)*
- [ ] [1027D — Mouse Hunt](https://codeforces.com/problemset/problem/1027/D) *(1700 — Functional graph cycles + min cost)*

---

### Module 5: DSU & Minimum Spanning Tree (Days 11–12)
**CSES Targets:**
- [ ] [Road Reparation](CSES/04_Graph_Algorithms/Road_Reparation.cpp) — Kruskal / Prim MST
- [ ] [Road Construction](CSES/04_Graph_Algorithms/Road_Construction.cpp) — DSU component size tracking

**Paired Codeforces Practice:**
- [ ] [755C — PolandBall and Forest](https://codeforces.com/problemset/problem/755/C) *(1300 — DSU components)*
- [ ] [1131F — Asya And Kittens](https://codeforces.com/problemset/problem/1131/F) *(1700 — DSU merging order)*
- [ ] [1213G — Path Queries](https://codeforces.com/problemset/problem/1213/G) *(1800 — Offline queries + DSU)*
- [ ] [25D — Roads not only in Berland](https://codeforces.com/problemset/problem/25/D) *(1900 — DSU cycle removal + connect)*
- [ ] [1095F — Make It Connected](https://codeforces.com/problemset/problem/1095/F) *(1900 — MST with virtual edges)*
- [ ] [1513D — GCD and MST](https://codeforces.com/problemset/problem/1513/D) *(2000 — Greedy MST)*

---

### Module 6: Strongly Connected Components (SCC) & 2-SAT (Days 13–14)
**CSES Targets:**
- [ ] [Flight Routes Check](CSES/04_Graph_Algorithms/Flight_Routes_Check.cpp) — Reachability / Kosaraju
- [ ] [Planets and Kingdoms](CSES/04_Graph_Algorithms/Planets_and_Kingdoms.cpp) — SCC labeling
- [ ] [Giant Pizza](CSES/04_Graph_Algorithms/Giant_Pizza.cpp) — 2-SAT
- [ ] [Coin Collector](CSES/04_Graph_Algorithms/Coin_Collector.cpp) — SCC condensation + DAG DP

**Paired Codeforces Practice:**
- [ ] [427C — Checkposts](https://codeforces.com/problemset/problem/427/C) *(1700 — Pure Kosaraju/Tarjan SCC)*
- [ ] [228E — The Road to Berland...](https://codeforces.com/problemset/problem/228/E) *(1900 — 2-SAT / Bipartite)*
- [ ] [1547G — How Many Paths?](https://codeforces.com/problemset/problem/1547/G) *(2100 — SCC condensation + DAG DP)*
- [ ] [22E — Scheme](https://codeforces.com/problemset/problem/22/E) *(2300 — Make graph strongly connected)*

---

### Module 7: Eulerian Tours, Hamiltonian Paths & Flows (Days 15–18)
**CSES Targets:**
- [ ] [Mail Delivery](CSES/04_Graph_Algorithms/Mail_Delivery.cpp) — Undirected Eulerian circuit
- [ ] [De Bruijn Sequence](CSES/04_Graph_Algorithms/De_Bruijn_Sequence.cpp) — Eulerian tour on bitstrings
- [ ] [Teleporters Path](CSES/04_Graph_Algorithms/Teleporters_Path.cpp) — Directed Eulerian path
- [ ] [Hamiltonian Flights](CSES/04_Graph_Algorithms/Hamiltonian_Flights.cpp) — Bitmask DP on graphs
- [ ] [Knight's Tour](CSES/04_Graph_Algorithms/Knights_Tour.cpp) — Warnsdorff's heuristic
- [ ] [Download Speed](CSES/04_Graph_Algorithms/Download_Speed.cpp) — Max Flow (Dinic / Edmonds-Karp)
- [ ] [Police Chase](CSES/04_Graph_Algorithms/Police_Chase.cpp) — Min-Cut
- [ ] [School Dance](CSES/04_Graph_Algorithms/School_Dance.cpp) — Maximum Bipartite Matching
- [ ] [Distinct Routes](CSES/04_Graph_Algorithms/Distinct_Routes.cpp) — Edge-disjoint paths via Max Flow

---

## 🪟 Parallel Track: Finish CSES Sliding Window Problems (2 / 11 Solved)
*(Knock out 1–2 per weekend or whenever you want a break from graphs)*
- [x] [Sliding Window Sum](CSES/11_Sliding_Window_Problems/Sliding_window_sum.cpp)
- [x] [Sliding Window Minimum](CSES/11_Sliding_Window_Problems/Sliding_window_minimum.cpp)
- [ ] [Sliding Window Xor](CSES/11_Sliding_Window_Problems/Sliding_window_xor.cpp)
- [ ] [Sliding Window Or](CSES/11_Sliding_Window_Problems/Sliding_window_or.cpp)
- [ ] [Sliding Window Distinct Values](CSES/11_Sliding_Window_Problems/Sliding_window_distinct_values.cpp)
- [ ] [Sliding Window Mode](CSES/11_Sliding_Window_Problems/Sliding_window_mode.cpp)
- [ ] [Sliding Window Mex](CSES/11_Sliding_Window_Problems/Sliding_window_mex.cpp)
- [ ] [Sliding Window Median](CSES/11_Sliding_Window_Problems/Sliding_window_median.cpp)
- [ ] [Sliding Window Cost](CSES/11_Sliding_Window_Problems/Sliding_window_cost.cpp)
- [ ] [Sliding Window Inversions](CSES/11_Sliding_Window_Problems/Sliding_window_inversions.cpp)
- [ ] [Sliding Window Advertisement](CSES/11_Sliding_Window_Problems/Sliding_window_advertisement.cpp)

---

## 🔜 Next Phases (After Graphs)
1. **Phase 2 — CSES Dynamic Programming (`03_Dynamic_Programming/`)**: Knapsack, Grid DP, Edit Distance, LIS, Bitmask DP, Digit DP + CF 1500–1900 DP problems.
2. **Phase 3 — CSES Tree Algorithms (`06_Tree_Algorithms/`)**: Tree Diameter, Tree Distances, Binary Lifting / LCA, Euler Tour, Subtree Queries.
3. **Phase 4 — CSES Range Queries (`05_Range_Queries/`)**: Segment Tree, Lazy Propagation, Fenwick Tree, Mo's Algorithm.
