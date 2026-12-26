# Data Structures with C
### Study notes

---

## Unit 1: Introduction, Arrays, Stacks, Recursion

### 1.1 Basic Terminology
- **Data Structure**: A way of organizing and storing data so it can be used efficiently.
- **Data Type**: Classification of data (int, float, char) that tells the compiler how the programmer intends to use it.
- **Abstract Data Type (ADT)**: A model defined by its behavior (operations) rather than implementation — e.g., a Stack ADT defines `push`, `pop`, `peek` without specifying array or linked-list implementation.

### 1.2 Pointers & Dynamic Memory Allocation
- A **pointer** stores the memory address of another variable: `int *p = &x;`
- Dynamic memory functions (from `stdlib.h`):
  - `malloc(size)` – allocates uninitialized memory, returns `void*`
  - `calloc(n, size)` – allocates and zero-initializes `n` blocks
  - `realloc(ptr, newSize)` – resizes previously allocated memory
  - `free(ptr)` – releases allocated memory
- Dynamic allocation is essential for data structures like linked lists, where size isn't known at compile time.

### 1.3 Elementary Data Organization
- **Field**: single elementary unit of information (e.g., roll number).
- **Record**: collection of related fields (e.g., a student record).
- **File**: collection of records.

### 1.4 Data Structure Operations
- Traversing, Searching, Inserting, Deleting, Sorting, Merging.

### 1.5 Algorithm Complexity & Time-Space Trade-off
- **Time complexity**: how runtime grows with input size `n`. Expressed using **Big-O notation**: O(1), O(log n), O(n), O(n log n), O(n²), O(2ⁿ).
- **Space complexity**: memory required by an algorithm.
- **Time-space trade-off**: you can often reduce time complexity by using more memory (e.g., hashing, memoization) and vice versa.

### 1.6 Arrays
- **Definition**: a collection of elements of the same type stored in contiguous memory.
- **Representation**: 1D array `A[n]`; address of `A[i]` = `Base + i × size(type)`.
- **Multidimensional arrays**: 2D array `A[m][n]` stored in:
  - **Row-major order**: `Address = Base + (i × n + j) × size`
  - **Column-major order**: `Address = Base + (j × m + i) × size`
- **Arrays as parameters**: passed to functions by reference (pointer to first element) in C.
- **Ordered list**: elements arranged in a specific order (ascending/descending) for faster searching.
- **Sparse matrix**: a matrix with most elements zero. Stored efficiently as a list of (row, column, value) triples instead of a full 2D array, saving memory.

### 1.7 Stacks
- **LIFO** (Last In, First Out) structure.
- **Array representation**: fixed-size array + a `top` pointer/index.
- **Operations**:
  - `push(x)` – add element to top (check for **overflow** first)
  - `pop()` – remove and return top element (check for **underflow** first)
  - `peek()/top()` – view the top element without removing it
- **Linked representation**: each node has data + pointer to next; `top` points to the head node — allows dynamic sizing, no overflow (until memory runs out).
- **Applications**:
  - **Infix → Postfix / Prefix conversion**: use a stack to hold operators, apply precedence and associativity rules.
  - **Postfix expression evaluation**: scan left to right; push operands; on encountering an operator, pop two operands, apply the operator, push the result back.

**Example — Infix to Postfix (simplified algorithm):**
1. Scan the infix expression left to right.
2. If operand → add to output.
3. If `(` → push to stack.
4. If `)` → pop and output until `(` is found.
5. If operator → pop operators with higher/equal precedence, then push current operator.
6. At the end, pop all remaining operators to output.

### 1.8 Recursion
- A function that calls itself to solve smaller instances of the same problem.
- Requires a **base case** (stopping condition) and a **recursive case**.
- **Tower of Hanoi**: move `n` disks from source to destination using an auxiliary peg, following the rule that a larger disk can never sit on a smaller one.
  - Recurrence: `T(n) = 2T(n-1) + 1`, minimum moves = `2ⁿ − 1`.
- **Tail recursion**: the recursive call is the last operation in the function — can be optimized by compilers into iteration (no pending work after the call returns).

---

## Unit 2: Queues & Linked Lists

### 2.1 Queues
- **FIFO** (First In, First Out) structure.
- **Array representation**: uses `front` and `rear` indices.
- **Operations**: `Create`, `Add (enqueue)`, `Delete (dequeue)`, check `Full`/`Empty`.
- **Circular Queue**: rear wraps around to index 0 after reaching the end, solving the "false overflow" problem of a simple array queue.
  - Full condition: `(rear + 1) % size == front`
  - Empty condition: `front == rear` (implementation-dependent)
- **Dequeue (Double-Ended Queue)**: insertion and deletion allowed at both front and rear.
- **Priority Queue**: each element has a priority; higher-priority elements are served before lower-priority ones, regardless of arrival order. Often implemented using heaps.

### 2.2 Linked Lists
- A linear structure where each **node** contains data + pointer(s) to other node(s). No contiguous memory required.
- **Singly Linked List**: each node points only to the next node.
  - **Traversal**: start from `head`, follow `next` pointers until `NULL`.
  - **Searching**: linear traversal comparing each node's data.
  - **Insertion**: at beginning, end, or middle (update pointers accordingly).
  - **Deletion**: unlink the node by adjusting the previous node's `next` pointer, then free memory.
  - **Overflow**: no free memory available for a new node.
  - **Underflow**: attempting to delete from an empty list.
- **Two-way Header List**: a linked list with a special header node and links traversable in both directions.
- **Doubly Linked List**: each node has `prev` and `next` pointers — allows traversal in both directions, easier deletion (no need to track the previous node separately).
- **Linked List in Array**: simulating a linked list using arrays (useful in memory-constrained systems) — a `next[]` array holds index-based links instead of pointers.
- **Polynomial Representation**: each term (coefficient, exponent) stored as a node; polynomials added by traversing both lists and combining like terms (same exponent).
- **Generalized Linked List (GLL)**: a list where a node can itself point to another list (supports nested structures like multi-level lists).

---

## Unit 3: Trees & Searching/Hashing

### 3.1 Trees – Basic Terminology
- **Root, Parent, Child, Sibling, Leaf, Degree, Depth/Level, Height.**
- **Binary Tree**: each node has at most two children (left, right).
- **Representation**:
  - **Array representation**: for node at index `i`, left child = `2i+1`, right child = `2i+2`, parent = `(i-1)/2`.
  - **Linked representation**: node contains data + left pointer + right pointer.
- **Algebraic expressions** can be represented as **expression trees** (operators as internal nodes, operands as leaves).
- **Complete Binary Tree**: all levels fully filled except possibly the last, which is filled left to right.
- **Extended Binary Tree (2-tree)**: every node has either 0 or 2 children (used in Huffman coding).

### 3.2 Tree Traversals
- **Inorder** (Left, Root, Right) – gives sorted order for a BST.
- **Preorder** (Root, Left, Right) – used to create a copy of the tree.
- **Postorder** (Left, Right, Root) – used to delete the tree / evaluate expression trees.
- **Threaded Binary Tree**: `NULL` pointers are replaced with "threads" pointing to the inorder predecessor/successor, allowing traversal without a stack or recursion.

### 3.3 Huffman Algorithm & Huffman Tree
- A **greedy algorithm** for lossless data compression.
- Steps:
  1. Compute frequency of each character.
  2. Build a min-priority queue of nodes (each initially a leaf).
  3. Repeatedly extract the two nodes with smallest frequency, merge into a new node (sum of frequencies), reinsert.
  4. Continue until one node (the root) remains.
  5. Assign `0`/`1` to left/right edges — the path to each leaf gives its binary code.
- Frequently used characters get shorter codes → efficient compression.

### 3.4 Searching
- **Sequential (Linear) Search**: check each element one by one — O(n).
- **Binary Search**: works only on **sorted** arrays; repeatedly divide the search interval in half — O(log n).
- **Comparison**: binary search is faster but requires sorted data and random access (arrays, not linked lists).

### 3.5 Hashing
- **Hash Table**: stores data using a **hash function** to map keys to array indices for near O(1) access.
- **Hash Function**: converts a key into an index, e.g., `h(k) = k % tableSize`.
- **Collision**: when two keys map to the same index.
- **Collision Resolution Strategies**:
  - **Chaining**: each table slot holds a linked list of all elements hashing to that slot.
  - **Open Addressing**: find another open slot within the table itself:
    - *Linear Probing*: check next slot sequentially.
    - *Quadratic Probing*: check slots at increasing quadratic distances.
    - *Double Hashing*: use a second hash function to determine the probe sequence.
- **Hash Table Implementation**: array + hash function + collision handling mechanism.

---

## Unit 4: Searching and Sorting

### 4.1 Sorting Algorithms

| Algorithm | Best Case | Average Case | Worst Case | Stable? |
|---|---|---|---|---|
| Insertion Sort | O(n) | O(n²) | O(n²) | Yes |
| Bubble Sort | O(n) | O(n²) | O(n²) | Yes |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | No |
| Merge Sort (2-way) | O(n log n) | O(n log n) | O(n log n) | Yes |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | No |

- **Insertion Sort**: builds the sorted array one element at a time by inserting each new element into its correct position among already-sorted elements.
- **Bubble Sort**: repeatedly swaps adjacent elements if they're in the wrong order; largest element "bubbles" to the end each pass.
- **Quick Sort**: pick a **pivot**, partition the array so smaller elements go left and larger go right, then recursively sort both halves.
- **Two-Way Merge Sort**: divide the array into halves recursively, sort each half, then **merge** the sorted halves back together.
- **Heap Sort**: build a **max-heap** from the array, repeatedly extract the maximum (swap with last element, reduce heap size, re-heapify).
- **Sorting on Different Keys**: sorting records based on a chosen field (e.g., sort students by marks vs. by name).
- **Practical considerations for internal sorting**: choice depends on data size, memory availability, stability requirement, and nearly-sorted vs. random data.

### 4.2 Binary Search Trees (BST)
- A binary tree where for every node: left subtree values < node < right subtree values.
- **Insertion**: traverse from root comparing values, insert at the correct `NULL` position.
- **Deletion** — three cases:
  1. **Leaf node**: simply remove it.
  2. **One child**: replace the node with its child.
  3. **Two children**: replace with the **inorder successor** (smallest value in right subtree) or **inorder predecessor**, then delete that successor/predecessor node.
- **Complexity of Search**: O(log n) average, O(n) worst case (when tree becomes skewed like a linked list).
- **Path Length**: sum of depths of all nodes — affects average search time.
- **AVL Trees**: self-balancing BST where the height difference (**balance factor**) between left and right subtrees of any node is at most 1. Rebalancing done via **rotations** (LL, RR, LR, RL) after insertion/deletion.
- **Binary Heaps**: complete binary tree satisfying the **heap property** (max-heap: parent ≥ children; min-heap: parent ≤ children). Used to implement priority queues and heap sort.

---

## Unit 5: File Structures & Graphs

### 5.1 File Structures
- **Physical Storage Media**: primary (RAM) vs secondary (disk) storage — data structures on disk must account for block-based access.
- **File Organization**: how records are physically arranged on storage.
  - **Sequential Files**: records stored one after another in a fixed order (e.g., by key); efficient for batch processing, slow for random access.
  - **Organization of Records into Blocks**: multiple records grouped into fixed-size blocks to minimize disk I/O operations.
- **Indexing and Hashing**: techniques for fast record retrieval.
  - **Primary Index**: built on the primary key of a sequentially ordered file.
  - **Secondary Index**: built on a non-key attribute; allows searching by fields other than the primary key.
  - **B-Tree Index**: balanced multi-way search tree where data can be present at any node (internal or leaf).
  - **B+ Tree Index**: variation of the B-tree where all actual data is stored only in leaf nodes, and leaves are linked for efficient range queries — more commonly used in databases.
- **Indexing vs. Hashing**: indexing supports range queries and ordered access; hashing gives faster exact-match lookups but doesn't support range queries well.

### 5.2 Graphs
- A graph `G = (V, E)` consists of vertices (V) and edges (E).
- **Bipartite Graph**: vertices can be split into two disjoint sets such that every edge connects a vertex from one set to the other. Checked using **2-coloring via BFS/DFS** — if a conflict arises (adjacent nodes get the same color), the graph is not bipartite.
- **Graph Traversal**:
  - **DFS (Depth-First Search)**: explore as far as possible along each branch before backtracking — implemented using a stack (or recursion).
  - **BFS (Breadth-First Search)**: explore all neighbors at the current depth before moving deeper — implemented using a queue.
- **Disjoint Sets (Union-Find)**:
  - Data structure that tracks a partition of elements into non-overlapping sets.
  - **Find**: determine which set an element belongs to.
  - **Union**: merge two sets.
  - **Path Compression**: during `Find`, make every node on the path point directly to the root — flattens the tree for faster future lookups.
  - **Union by Rank/Size**: attach the smaller/shallower tree under the root of the larger/deeper tree to keep trees flat.
- **Minimum Spanning Tree (MST)**: a subset of edges connecting all vertices with minimum total edge weight and no cycles.
  - **Kruskal's Algorithm**: sort all edges by weight; add edges one by one (smallest first), skipping any that would form a cycle (checked using Union-Find).
  - **Prim's Algorithm**: start from any vertex; repeatedly add the cheapest edge connecting the growing tree to a new vertex (like a greedy BFS using a priority queue).

---

## Quick Revision Table

| Unit | Core Topics | Key Algorithms to Practice |
|---|---|---|
| 1 | Arrays, Stacks, Recursion | Infix→Postfix, Postfix evaluation, Tower of Hanoi |
| 2 | Queues, Linked Lists | Circular queue, polynomial addition |
| 3 | Trees, Searching, Hashing | Tree traversals, Huffman coding, collision resolution |
| 4 | Sorting, BST | Quick sort, merge sort, BST insert/delete, AVL rotations |
| 5 | Files, Graphs | DFS/BFS, Kruskal's & Prim's MST, Union-Find |

---

## Recommended References
- Horowitz & Sahani – *Fundamentals of Data Structures*
- R. Kruse – *Data Structures and Program Design in C*
- A. M. Tenenbaum – *Data Structures using C & C++*
- GeeksforGeeks (geeksforgeeks.org/data-structures) and NPTEL for practice problems and video lectures
