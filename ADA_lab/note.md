# DAA Lab Exam Revision Guide

### 1 & 2. Kruskal’s & Prim’s Algorithms (Minimum Spanning Tree)
* **What it finds:** The cheapest way to connect all nodes in a graph together without forming any closed loops (cycles).
* **Real-world use:** Laying down physical infrastructure with minimum cost (e.g., connecting a cluster of campus buildings with the minimum amount of fiber-optic internet cable or water pipes).
* **Time Complexity:** 
  * **Kruskal’s:** $O(E \log E)$ or $O(E \log V)$ (due to sorting the edges).
  * **Prim’s:** $O(E \log V)$ (using a binary heap/priority queue).

### 3a. Floyd’s Algorithm (All-Pairs Shortest Paths)
* **What it finds:** The shortest path between every single pair of nodes in the graph simultaneously.
* **Real-world use:** Global flight booking systems computing the shortest/cheapest connecting routes between every city pair in the world.
* **Time Complexity:** $O(V^3)$ (uses three nested loops to check all possible intermediate nodes).

### 3b. Warshall’s Algorithm (Transitive Closure)
* **What it finds:** A boolean reachability matrix showing whether a path exists (1 or 0) from any node A to any node B, regardless of how many steps it takes.
* **Real-world use:** Social networks calculating if you are connected to someone else via a chain of mutual connections (checking if a path exists between two profiles).
* **Time Complexity:** $O(V^3)$.

### 4. Dijkstra’s Algorithm (Single-Source Shortest Path)
* **What it finds:** The absolute shortest path from one specific starting node to every other node in a graph that has positive edge weights.
* **Real-world use:** GPS navigation systems finding the fastest driving route from your current location to your destination.
* **Time Complexity:** $O((V + E) \log V)$ (when implemented using a Min-Priority Queue/Heap).

### 5. Topological Sorting
* **What it finds:** A linear task sequence that satisfies all directional rules, and whether the plan is impossible due to cyclic dependencies.
* **Real-world use:** Software build tools determining the exact order in which to compile code files based on their internal import statements.
* **Time Complexity:** $O(V + E)$ (using either Kahn’s BFS or standard DFS).

### 6. 0/1 Knapsack Problem (Dynamic Programming)
* **What it finds:** The maximum value you can pack into a bag with a strict weight limit, where items cannot be broken apart (you must take them whole or leave them).
* **Real-world use:** Budget allocation in corporate projects or loading distinct, indivisible shipping containers onto a cargo plane to maximize profit.
* **Time Complexity:** $O(N \times W)$ (where N is the number of items and W is the maximum weight capacity).

### 7. Continuous / Fractional Knapsack (Greedy Approach)
* **What it finds:** The maximum value you can pack into a bag with a weight limit, where you are allowed to take fractional pieces of items.
* **Real-world use:** Industrial raw material transport (e.g., loading trucks with varying quantities of bulk liquids, grains, or loose powders based on their value density).
* **Time Complexity:** $O(N \log N)$ (due to sorting the items by their value-to-weight ratio).

### 8. Subset Sum Problem (Backtracking)
* **What it finds:** A collection of numbers from a given set that adds up exactly to a targeted destination value $d$.
* **Real-world use:** Accounting and auditing software running through lists of individual transactions to locate exactly which combination of expenses explains an anomalous lump-sum total.
* **Time Complexity:** $O(2^N)$ in the worst-case (exponential because it explores a binary decision tree of taking or leaving each element).

### 9. Selection Sort
* **What it finds:** The sorted arrangement of an array by repeatedly finding the absolute minimum value from the unsorted section and putting it at the front.
* **Real-world use:** Used as an educational baseline to compare runtime changes against larger datasets ($N > 5000$).
* **Time Complexity:** $O(N^2)$ in Best, Average, and Worst cases.

### 10. Quick Sort (Divide & Conquer)
* **What it finds:** The sorted arrangement of an array by partitioning elements around a chosen "pivot" value.
* **Real-world use:** Internal sorting engines used in standard programming language libraries due to high cache efficiency.
* **Time Complexity:** 
  * **Average Case:** $O(N \log N)$
  * **Worst Case:** $O(N^2)$ (occurs if the pivot choices consistently split the array highly unevenly).

### 11. Merge Sort (Divide & Conquer)
* **What it finds:** The sorted arrangement of an array by dividing it perfectly in half recursively and combining the sorted halves.
* **Real-world use:** Sorting massive files or external database tables that are too large to fit entirely into a computer's main RAM at once.
* **Time Complexity:** $O(N \log N)$ across all cases (Best, Average, and Worst are guaranteed).

### 12. N-Queens Problem (Backtracking)
* **What it finds:** Every valid layout on a chessboard grid where chess queens can sit together without any of them sharing a row, column, or diagonal line.
* **Real-world use:** Designing non-conflicting schedules (e.g., automated timetables routing separate trains across shared intersecting tracks without collisions).
* **Time Complexity:** $O(N!)$ (exponential growth as the grid dimensions expand, since the options reduce with each queen placed).