 <div align="center">

# 📚 DATA STRUCTURES & ALGORITHMS
### A Complete C & C++ Programming Collection

**Learn · Implement · Visualize · Analyse**

<p>
  <img src="https://img.shields.io/badge/C-Programming-blue?style=for-the-badge&logo=c" />
  <img src="https://img.shields.io/badge/C++-Programming-00599C?style=for-the-badge&logo=cplusplus" />
  <img src="https://img.shields.io/badge/DSA-Algorithms-purple?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Level-Beginner%20to%20Advanced-success?style=for-the-badge" />
</p>

**A structured collection of Data Structures, Algorithms, Lab Programs, Implementations, and Learning Resources.**

</div>

---

## 📌 About This Repository

Welcome to the **Data Structures & Algorithms Repository**!

This repository is a collection of C and C++ implementations covering fundamental and advanced concepts of Data Structures and Algorithms.

It brings together practical lab programs, algorithm implementations, data structure operations, Code::Blocks projects, reference materials, and learning resources in one place.

The repository is intended to help students and programming learners understand how different data structures work, how algorithms solve problems, and how their performance can be analysed.

### 🎯 Main Objectives

- Understand fundamental data structures through practical implementations.
- Learn searching and sorting algorithms.
- Explore graph and tree algorithms.
- Practise recursion, dynamic programming, and greedy techniques.
- Understand memory management and pointers in C.
- Compare different implementations of similar algorithms.
- Prepare for Data Structures laboratory examinations and viva questions.
- Build a strong foundation for competitive programming and problem-solving.

---

## 📊 Repository Overview

The uploaded repository archive contains a broad collection of source code and learning resources.

| Category | Repository contents |
|---|---|
| C source files | 131 |
| C++ source files | 160 |
| Header files | 21 |
| PDF resources | 20 |
| Code::Blocks project files | 140 |
| Main algorithm project folders | 35+ |
| Other resources | Videos, images, datasets and project files |

<sub>Counts are based on the uploaded repository snapshot and include nested examples, repeated implementations, and textbook companion code. They do not represent 291 unique algorithms.</sub>

---

## 🧭 Table of Contents

1. [Repository Architecture](#-repository-architecture)
2. [Learning Roadmap](#-dsa-learning-roadmap)
3. [Data Structures](#-data-structures)
4. [Searching Algorithms](#-searching-algorithms)
5. [Sorting Algorithms](#-sorting-algorithms)
6. [Graph Algorithms](#-graph-algorithms)
7. [Greedy Algorithms](#-greedy-algorithms)
8. [Dynamic Programming](#-dynamic-programming)
9. [Recursion and Backtracking](#-recursion-and-backtracking)
10. [Other Algorithm Projects](#-other-algorithm-projects)
11. [Dynamic Memory Allocation](#-dynamic-memory-allocation)
12. [Learning Resources](#-learning-resources)
13. [Algorithm Complexity](#-algorithm-complexity)
14. [How to Compile and Run](#-how-to-compile-and-run)
15. [Recommended Learning Sequence](#-recommended-learning-sequence)

---

# 🏗️ Repository Architecture

The repository contains several major collections.

```mermaid
flowchart TD
    A["DATA STRUCTURES & ALGORITHMS"] --> B["Data Structures"]
    A --> C["Algorithm Implementations"]
    A --> D["Lab Programs"]
    A --> E["Learning Resources"]

    B --> B1["Arrays"]
    B --> B2["Linked Lists"]
    B --> B3["Stacks & Queues"]
    B --> B4["Trees"]
    B --> B5["Graphs"]

    C --> C1["Searching"]
    C --> C2["Sorting"]
    C --> C3["Greedy"]
    C --> C4["Dynamic Programming"]
    C --> C5["Graph Algorithms"]
    C --> C6["Backtracking"]

    D --> D1["C Programs"]
    D --> D2["C++ Programs"]
    D --> D3["Code::Blocks Projects"]

    E --> E1["PDF Notes"]
    E --> E2["Reference Books"]
    E --> E3["Lab Manuals"]
```

## 📁 Important Repository Directories

| Directory | Main purpose |
|---|---|
| [`Mazharul_DS_LAB/`](Mazharul_DS_LAB/) | Main collection of data structure lab implementations and examples |
| [`Algorithm Program in code block/`](Algorithm%20Program%20in%20code%20block/) | Separate algorithm implementations and Code::Blocks projects |
| [`dynamic array/`](dynamic%20array/) | Dynamic arrays and memory allocation |
| [`Sparse matrix/`](Sparse%20matrix/) | Sparse matrix representation and addition |
| [`SparseMat2026/`](SparseMat2026/) | Sparse matrix representation and addition |
| [`INFIX PREFIX POSTFIX FINAL/`](INFIX%20PREFIX%20POSTFIX%20FINAL/) | Expression conversion and postfix evaluation |
| [`DS_Day1/`](DS_Day1/) | Introductory data structure programs |
| [`lab01/`](lab01/) | Basic lab exercises |
| [`ArrayOperations/`](ArrayOperations/) | Array operations |
| [`bst.c`](bst.c) | Standalone BST implementation |

> The repository contains some repeated and alternative implementations. Folder names and file organization have been retained to make it easier to locate the original programs.

---

# 🛤️ DSA Learning Roadmap

The following roadmap provides a recommended order for studying the concepts.

```mermaid
flowchart TD
    A["C / C++ Fundamentals"] --> B["Arrays and Pointers"]
    B --> C["Dynamic Memory Allocation"]
    C --> D["Linked Lists"]
    D --> E["Stacks and Queues"]
    E --> F["Searching Algorithms"]
    F --> G["Sorting Algorithms"]
    G --> H["Trees"]
    H --> I["Graphs"]
    I --> J["Greedy Algorithms"]
    J --> K["Dynamic Programming"]
    K --> L["Advanced Problem Solving"]

    style A fill:#dbeafe,stroke:#2563eb,color:#172554
    style D fill:#ede9fe,stroke:#7c3aed,color:#2e1065
    style H fill:#dcfce7,stroke:#16a34a,color:#052e16
    style I fill:#fef3c7,stroke:#d97706,color:#451a03
    style L fill:#cffafe,stroke:#0891b2,color:#164e63
```

---

# 🧱 Data Structures

Data structures organize and store information so that it can be accessed and modified efficiently.

## 1. Arrays and Matrix Operations

<details>
<summary><strong>📂 Explore array programs</strong></summary>

**Relevant directories:**
- [`ArrayOperations/`](ArrayOperations/)
- [`Mazharul_DS_LAB/ArrayOperations/`](Mazharul_DS_LAB/ArrayOperations/)
- [`dynamic array/`](dynamic%20array/)
- [`Mazharul_DS_LAB/dynamic array/`](Mazharul_DS_LAB/dynamic%20array/)

**Topics covered:**
- Array creation and traversal
- Insertion and deletion
- Array merging
- Matrix addition and multiplication
- Matrix transpose
- Matrix address calculation
- Two-dimensional arrays
- Three-dimensional arrays
- Jagged / ragged arrays

### Array memory architecture

```text
Index:     0      1      2      3      4
        +------+------+------+------+------+
Array:  |  10  |  20  |  30  |  40  |  50  |
        +------+------+------+------+------+
```

**Important concept:** Array elements are stored in contiguous memory locations. This enables constant-time index access.

</details>

## 2. Dynamic Memory Allocation

<details>
<summary><strong>📂 Explore dynamic array programs</strong></summary>

**Relevant directories:**
- [`dynamic array/`](dynamic%20array/)
- [`Mazharul_DS_LAB/dynamic array/`](Mazharul_DS_LAB/dynamic%20array/)

**Programs and concepts include:**
- `malloc()` – allocate memory dynamically
- `calloc()` – allocate and initialize memory to zero
- `realloc()` – resize an existing allocation
- `free()` – release allocated memory
- Single-pointer dynamic arrays
- Double-pointer arrays
- Array of pointers
- Dynamic matrices
- Jagged arrays
- Matrix multiplication

### Dynamic memory workflow

```mermaid
flowchart TD
    A["Determine required size"] --> B["Allocate memory"]
    B --> C{"Allocation successful?"}
    C -- No --> D["Handle allocation failure"]
    C -- Yes --> E["Store / process data"]
    E --> F["Use allocated memory"]
    F --> G["Release memory using free()"]
```

**Important:** Always check whether memory allocation succeeded and release allocated memory when it is no longer required.

</details>

## 3. Linked Lists

<details>
<summary><strong>📂 Explore linked-list programs</strong></summary>

**Relevant directories:**
- [`Mazharul_DS_LAB/`](Mazharul_DS_LAB/)
- [`Mazharul_DS_LAB/SingleLinkList_C/`](Mazharul_DS_LAB/SingleLinkList_C/)
- [`Mazharul_DS_LAB/SingleLinkList_CPP/`](Mazharul_DS_LAB/SingleLinkList_CPP/)
- [`Mazharul_DS_LAB/doubly_linked_list_6/`](Mazharul_DS_LAB/doubly_linked_list_6/)
- [`Mazharul_DS_LAB/reverseLinkedList/`](Mazharul_DS_LAB/reverseLinkedList/)
- [`Mazharul_DS_LAB/threadedBinaryTree/`](Mazharul_DS_LAB/threadedBinaryTree/)

**Topics include:**
- Singly linked list
- Doubly linked list
- Circular linked list
- Insertion and deletion
- Traversal and searching
- Reversing a linked list
- Merging linked lists
- Sorting linked lists
- Polynomial representation
- Polynomial addition and multiplication

### Singly linked list architecture

```mermaid
flowchart LR
    H["HEAD"] --> A["Data | Next"]
    A --> B["Data | Next"]
    B --> C["Data | NULL"]
```

### Doubly linked list architecture

```mermaid
flowchart LR
    A["NULL"] <--> B["Node 1"]
    B <--> C["Node 2"]
    C <--> D["Node 3"]
    D <--> E["NULL"]
```

### Circular linked list architecture

```mermaid
flowchart LR
    A["HEAD / Node 1"] --> B["Node 2"]
    B --> C["Node 3"]
    C --> A
```

**Important concepts:** Pointers, node creation, dynamic allocation, link manipulation and memory deallocation.

</details>

## 4. Stacks and Queues

<details>
<summary><strong>📂 Explore stack and queue programs</strong></summary>

**Relevant directories:**
- [`Mazharul_DS_LAB/StackByArray/`](Mazharul_DS_LAB/StackByArray/)
- [`Mazharul_DS_LAB/StackUsingLinkedList/`](Mazharul_DS_LAB/StackUsingLinkedList/)
- [`Mazharul_DS_LAB/queue_array_1/`](Mazharul_DS_LAB/queue_array_1/)
- [`Mazharul_DS_LAB/queue_linked_list_2/`](Mazharul_DS_LAB/queue_linked_list_2/)
- [`Mazharul_DS_LAB/circular_queue_array_3/`](Mazharul_DS_LAB/circular_queue_array_3/)
- [`Mazharul_DS_LAB/deque_by_array/`](Mazharul_DS_LAB/deque_by_array/)
- [`INFIX PREFIX POSTFIX FINAL/`](INFIX%20PREFIX%20POSTFIX%20FINAL/)

**Topics include:**
- Stack using arrays
- Stack using linked lists
- Push, pop, peek and display
- Queue using arrays
- Queue using linked lists
- Circular queue
- Deque
- Priority queue
- Infix to postfix conversion
- Postfix evaluation

### Stack — LIFO

```mermaid
flowchart BT
    A["TOP"] --> B["30"]
    B --> C["20"]
    C --> D["10"]
```

Last In, First Out.

### Queue — FIFO

```mermaid
flowchart LR
    A["FRONT"] --> B["10"]
    B --> C["20"]
    C --> D["30"]
    D --> E["REAR"]
```

First In, First Out.

</details>

## 5. Trees

<details>
<summary><strong>📂 Explore tree programs</strong></summary>

**Relevant directories:**
- [`Mazharul_DS_LAB/bst/`](Mazharul_DS_LAB/bst/)
- [`Mazharul_DS_LAB/BSTree/`](Mazharul_DS_LAB/BSTree/)
- [`Mazharul_DS_LAB/BSTee/`](Mazharul_DS_LAB/BSTee/)
- [`Mazharul_DS_LAB/threadedBinaryTree/`](Mazharul_DS_LAB/threadedBinaryTree/)
- [`Mazharul_DS_LAB/threadedBinaryTreeCPP/`](Mazharul_DS_LAB/threadedBinaryTreeCPP/)

**Topics include:**
- Binary Tree
- Binary Search Tree
- BST insertion and searching
- Tree traversal
- Inorder, preorder and postorder
- Threaded Binary Tree
- Tree height and node counting

### Binary Search Tree

```mermaid
flowchart TD
    A["50"] --> B["30"]
    A --> C["70"]
    B --> D["20"]
    B --> E["40"]
    C --> F["60"]
    C --> G["80"]
```

**BST property:**
- Left subtree contains smaller values.
- Right subtree contains larger values.
- Inorder traversal produces sorted values when the BST ordering is maintained.

</details>

---

# 🔎 Searching Algorithms

Searching is the process of locating a required element in a collection of data.

**Relevant directories:**
- [`Algorithm Program in code block/binarySearch/`](Algorithm%20Program%20in%20code%20block/binarySearch/)
- [`Algorithm Program in code block/linearSearch/`](Algorithm%20Program%20in%20code%20block/linearSearch/)
- [`Algorithm Program in code block/lineerSearchNonRecursive/`](Algorithm%20Program%20in%20code%20block/lineerSearchNonRecursive/)

| Algorithm | Basic idea | Time complexity |
|---|---|---|
| Linear Search | Check elements one by one | `O(n)` |
| Binary Search | Repeatedly divide the search interval | `O(log n)` |
| Recursive Search | Use function calls to continue searching | Depends on search algorithm |

### Binary Search architecture

```mermaid
flowchart TD
    A["Start with sorted array"] --> B["Calculate middle index"]
    B --> C{"Is middle element the key?"}
    C -- Yes --> D["Element found"]
    C -- No --> E{"Is key smaller?"}
    E -- Yes --> F["Search left half"]
    E -- No --> G["Search right half"]
    F --> B
    G --> B
```

**Important:** Binary search requires sorted input.

---

# 🔃 Sorting Algorithms

Sorting arranges elements in a specific order, usually ascending or descending.

**Relevant directories:**
- [`Algorithm Program in code block/HeapSort/`](Algorithm%20Program%20in%20code%20block/HeapSort/)
- [`Algorithm Program in code block/Heapsort_2/`](Algorithm%20Program%20in%20code%20block/Heapsort_2/)
- [`Algorithm Program in code block/Heapsort_3/`](Algorithm%20Program%20in%20code%20block/Heapsort_3/)
- [`Algorithm Program in code block/heapSort_1/`](Algorithm%20Program%20in%20code%20block/heapSort_1/)
- [`Algorithm Program in code block/MergeSort_1/`](Algorithm%20Program%20in%20code%20block/MergeSort_1/)
- [`Algorithm Program in code block/MergeSort_4/`](Algorithm%20Program%20in%20code%20block/MergeSort_4/)
- [`Algorithm Program in code block/QuickSort/`](Algorithm%20Program%20in%20code%20block/QuickSort/)
- [`Algorithm Program in code block/QuickSortLumotoPartition/`](Algorithm%20Program%20in%20code%20block/QuickSortLumotoPartition/)

### Sorting algorithms comparison

| Algorithm | Best | Average | Worst |
|---|---:|---:|---:|
| Bubble Sort | `O(n)`* | `O(n²)` | `O(n²)` |
| Selection Sort | `O(n²)` | `O(n²)` | `O(n²)` |
| Insertion Sort | `O(n)` | `O(n²)` | `O(n²)` |
| Merge Sort | `O(n log n)` | `O(n log n)` | `O(n log n)` |
| Quick Sort | `O(n log n)` | `O(n log n)` | `O(n²)` |
| Heap Sort | `O(n log n)` | `O(n log n)` | `O(n log n)` |

\* Bubble sort achieves the linear best case when the implementation uses an early-exit flag.

### Merge Sort architecture

```mermaid
flowchart TD
    A["Original Array"] --> B["Divide into two halves"]
    B --> C["Sort left half"]
    B --> D["Sort right half"]
    C --> E["Merge sorted halves"]
    D --> E
    E --> F["Sorted Array"]
```

### Quick Sort architecture

```mermaid
flowchart TD
    A["Choose Pivot"] --> B["Partition Array"]
    B --> C["Elements smaller than pivot"]
    B --> D["Pivot at correct position"]
    B --> E["Elements greater than pivot"]
    C --> F["Recursively sort"]
    E --> F
    F --> G["Sorted Array"]
```

---

# 🌐 Graph Algorithms

Graphs are non-linear data structures consisting of vertices and edges.

**Relevant directory:** [`Algorithm Program in code block/`](Algorithm%20Program%20in%20code%20block/)

### Graph algorithm projects

| Project folder | Algorithm / topic |
|---|---|
| [`DijkstraSSSP/`](Algorithm%20Program%20in%20code%20block/DijkstraSSSP/) | Dijkstra single-source shortest path |
| [`DijkstraSSP_2/`](Algorithm%20Program%20in%20code%20block/DijkstraSSP_2/) | Dijkstra implementation |
| [`DijkstraSortestPath/`](Algorithm%20Program%20in%20code%20block/DijkstraSortestPath/) | Shortest-path implementation |
| [`Dijkstra_3/`](Algorithm%20Program%20in%20code%20block/Dijkstra_3/) | Dijkstra implementation |
| [`BellmanFord/`](Algorithm%20Program%20in%20code%20block/BellmanFord/) | Bellman–Ford algorithm |
| [`kruskal_mst/`](Algorithm%20Program%20in%20code%20block/kruskal_mst/) | Kruskal minimum spanning tree |
| [`prim_mst/`](Algorithm%20Program%20in%20code%20block/prim_mst/) | Prim minimum spanning tree |
| [`GraphColoring/`](Algorithm%20Program%20in%20code%20block/GraphColoring/) | Graph coloring |
| [`HamiltonianCyle/`](Algorithm%20Program%20in%20code%20block/HamiltonianCyle/) | Hamiltonian cycle |

### Graph representation

```mermaid
flowchart LR
    A((A)) --- B((B))
    A --- C((C))
    B --- D((D))
    C --- D
    C --- E((E))
```

### Breadth-First Search (BFS)

BFS explores a graph level by level using a queue.

### Depth-First Search (DFS)

DFS explores one path as deeply as possible before backtracking. It can use recursion or an explicit stack.

### Shortest-path algorithms

| Algorithm | Main purpose |
|---|---|
| Dijkstra | Single-source shortest paths with non-negative edge weights |
| Bellman–Ford | Single-source shortest paths; supports negative edges and detects reachable negative cycles |
| Floyd–Warshall | All-pairs shortest paths |

### Minimum Spanning Tree

A Minimum Spanning Tree connects all vertices of a connected, weighted, undirected graph with minimum total edge weight and no cycles.

- **Kruskal:** Select edges in increasing weight order, avoiding cycles.
- **Prim:** Grow a tree by repeatedly adding the lowest-cost edge to an unvisited vertex.

---

# 💡 Greedy Algorithms

Greedy algorithms make a locally optimal choice at each step, aiming to obtain a globally optimal solution for problems where the greedy strategy is valid.

**Relevant project folders:**

- [`FracTionalKnapsac/`](Algorithm%20Program%20in%20code%20block/FracTionalKnapsac/)
- [`JobSequenceWithDeadLine/`](Algorithm%20Program%20in%20code%20block/JobSequenceWithDeadLine/)

### Fractional Knapsack

**Concept:** Select items based on value-to-weight ratio. Unlike 0/1 Knapsack, fractions of items can be selected.

### Job Sequencing with Deadlines

**Concept:** Schedule jobs within their deadlines to maximize total profit, following the greedy selection strategy implemented in the program.

---

# 🧠 Dynamic Programming

Dynamic Programming solves problems by breaking them into overlapping subproblems and storing their results to avoid repeated calculations.

**Relevant project folders:**

- [`MatrixChainMultiplication/`](Algorithm%20Program%20in%20code%20block/MatrixChainMultiplication/)
- [`matrix_chain_2/`](Algorithm%20Program%20in%20code%20block/matrix_chain_2/)
- [`matrixChain_4/`](Algorithm%20Program%20in%20code%20block/matrixChain_4/)

### Matrix Chain Multiplication

**Objective:** Find the most efficient order of multiplying a sequence of matrices by minimizing the number of scalar multiplications.

**Core idea:** Different parenthesizations produce the same final matrix but may require very different computational costs.

```mermaid
flowchart TD
    A["Matrix dimensions"] --> B["Define DP table"]
    B --> C["Try possible split positions"]
    C --> D["Calculate multiplication cost"]
    D --> E["Store minimum cost"]
    E --> F["Obtain optimal parenthesization"]
```

---

# 🔁 Recursion and Backtracking

Recursion solves a problem by calling the same function on smaller subproblems. Backtracking explores possible choices and reverses a choice when it cannot lead to a valid solution.

### Related projects

| Project | Topic |
|---|---|
| [`Nqueens_1/`](Algorithm%20Program%20in%20code%20block/Nqueens_1/) | N-Queens problem |
| [`NqueesTotalSolutions/`](Algorithm%20Program%20in%20code%20block/NqueesTotalSolutions/) | N-Queens solution counting |
| [`15puzzle/`](Algorithm%20Program%20in%20code%20block/JobSequenceWithDeadLine/15puzzle/) | 15-puzzle problem |

### N-Queens problem

**Objective:** Place N queens on an N×N chessboard so that no two queens attack each other.

**Backtracking flow:**

```mermaid
flowchart TD
    A["Choose a row"] --> B["Try a column"]
    B --> C{"Is position safe?"}
    C -- No --> D["Try next column"]
    C -- Yes --> E["Place queen"]
    E --> F{"All queens placed?"}
    F -- Yes --> G["Solution found"]
    F -- No --> H["Move to next row"]
    H --> B
    D --> B
    E --> I["If dead end: backtrack"]
    I --> D
```

---

# 🧪 Other Algorithm Projects

The `Algorithm Program in code block/` directory also contains additional projects beyond the standard data structures syllabus.

| Project folder | Topic |
|---|---|
| [`KMP/`](Algorithm%20Program%20in%20code%20block/KMP/) | Knuth–Morris–Pratt string matching |
| [`MinMax/`](Algorithm%20Program%20in%20code%20block/MinMax/) | Min-Max problem |
| [`MinMax_2/`](Algorithm%20Program%20in%20code%20block/MinMax_2/) | Alternative Min-Max implementation |
| [`MatrixMultiplication_1/`](Algorithm%20Program%20in%20code%20block/MatrixMultiplication_1/) | Matrix multiplication |
| [`DDBTC/`](Algorithm%20Program%20in%20code%20block/DDBTC/) | DDBTC project files |
| [`knn/`](Algorithm%20Program%20in%20code%20block/knn/) | K-Nearest Neighbours implementation |
| [`miniBatchKmeans/`](Algorithm%20Program%20in%20code%20block/miniBatchKmeans/) | Mini-batch K-means implementation |
| [`briefDescriptors/`](Algorithm%20Program%20in%20code%20block/briefDescriptors/) | BRIEF feature descriptor-related code |
| [`gbpCode/`](Algorithm%20Program%20in%20code%20block/gbpCode/) | Image-processing and segmentation-related source files |

These projects are included as additional algorithm and programming examples. They are not all conventional Data Structures laboratory exercises.

---

# 📚 Learning Resources

The repository contains PDF notes, reference books, and lab materials.

### Study materials available

- `1D array address calculation.pdf`
- `2D array Address calculation.pdf`
- `3D_Array_Address_Calculation.pdf`
- `DS 302 sorting.pdf`
- `DS Lab_Manual_Modified_2019.pdf`
- `DS10.pdf`
- `Lab 01.pdf`
- `Mazharul lecture for Threaded_binary_trees.pdf`

### Reference books included

- *Data Structures Through C* — Yashavant Kanetkar
- *Data Structures and Algorithms Made Easy* — Narasimha Karumanchi
- *Classic Data Structure* — D. Samanta
- *Data Structures Using C* — Reema Thareja
- *Understanding Pointers in C* — Yashavant Kanetkar

These materials are included as study references. Please follow the applicable copyright and licensing terms when sharing or redistributing them.

---

# ⏱️ Algorithm Complexity

Complexity analysis helps us understand how an algorithm performs as input size increases.

## Common time complexities

| Complexity | Name | Example |
|---|---|---|
| `O(1)` | Constant | Array index access |
| `O(log n)` | Logarithmic | Binary search |
| `O(n)` | Linear | Linear search |
| `O(n log n)` | Linearithmic | Merge sort |
| `O(n²)` | Quadratic | Selection sort |
| `O(n³)` | Cubic | Floyd–Warshall |
| `O(2ⁿ)` | Exponential | Some brute-force recursive problems |

### Complexity growth

```mermaid
flowchart TD
    A["Input size increases"] --> B["O(1): constant"]
    A --> C["O(log n): slow growth"]
    A --> D["O(n): linear growth"]
    A --> E["O(n log n): efficient sorting"]
    A --> F["O(n²): quadratic growth"]
    A --> G["O(2ⁿ): exponential growth"]
```

**Remember:**
- Time complexity describes how running time grows with input size.
- Space complexity describes how extra memory usage grows with input size.
- Big-O describes an asymptotic upper bound, not an exact execution time.

---

# ▶️ How to Compile and Run

Most programs are independent C or C++ source files. They may have their own `main()` functions, input formats, and dependencies.

## Requirements

- GCC / G++ compiler
- MinGW-w64 for Windows, or GCC/G++ on Linux
- VS Code or another C/C++ IDE (optional)

## Compile a C program

```bash
gcc filename.c -o program
```

Run on Windows PowerShell:

```powershell
.\program.exe
```

Run on Linux/macOS:

```bash
./program
```

## Compile a C++ program

```bash
g++ filename.cpp -o program
```

Run on Windows PowerShell:

```powershell
.\program.exe
```

Run on Linux/macOS:

```bash
./program
```

## Example: Compile a standalone C++ algorithm

```powershell
g++ "main.cpp" -o algorithm.exe
.\algorithm.exe
```

## Compile a project with multiple source files

When a project uses multiple `.cpp` files and header files, compile all required implementation files together.

Example:

```bash
g++ main.cpp helper.cpp algorithm.cpp -o project
```

Use the actual source files listed in that project's Code::Blocks project configuration.

> **Important:** Do not compile every `.c` or `.cpp` file in the repository in a single command. Many files contain their own `main()` function, and several projects have separate dependencies.

---

# 🗺️ Recommended Learning Sequence

For beginners, the following sequence is recommended:

| Stage | Topics | Learning goal |
|---|---|---|
| 01 | C/C++ basics, loops, functions | Build programming fundamentals |
| 02 | Arrays and matrices | Understand indexing and memory |
| 03 | Pointers and dynamic allocation | Learn memory management |
| 04 | Linked lists | Understand node-based structures |
| 05 | Stacks and queues | Learn linear ADTs |
| 06 | Searching and hashing | Improve search efficiency |
| 07 | Sorting | Compare algorithm performance |
| 08 | Trees | Understand hierarchical structures |
| 09 | Graphs | Learn network traversal and paths |
| 10 | Greedy and DP | Solve optimization problems |
| 11 | Backtracking | Explore constraint-based problems |
| 12 | Advanced projects | Apply algorithms to larger problems |

---

# 💻 How to Study Each Program

When opening any source file, use this checklist:

1. **Aim:** What problem does the program solve?
2. **Input:** What data does the program receive?
3. **Data structure:** Which structure is used?
4. **Variables:** What does each important variable represent?
5. **Algorithm:** What steps are performed?
6. **Dry run:** Can you manually trace a small example?
7. **Output:** What result should the program produce?
8. **Complexity:** What are its time and space requirements?
9. **Edge cases:** What happens for empty, invalid, or boundary input?

This approach helps you understand the implementation instead of memorizing code.

---

## 🚀 Final Note

Data Structures and Algorithms are not just about writing code. They are about understanding how data is organized, how problems are solved, and why one approach can be more efficient than another.

Use this repository as a practical learning collection:

- Practise the implementations.
- Compare alternative solutions.
- Understand memory and pointer operations.
- Trace algorithms manually.
- Analyse time and space complexity.
- Build confidence in practical examinations and technical interviews.

<div align="center">

### ⭐ Learn the logic. Practise the implementation. Master DSA.

**Happy Coding! 💻**

</div>
