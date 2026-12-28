# Data Structures in C

C programs for the common data structures and algorithms, along with my notes in [NOTES.md](NOTES.md).

## What's in here

```
dsa-c/
├── Unit1_Arrays_Stacks_Recursion/
│   ├── array_operations.c        - Insert, delete, traverse, linear search on arrays
│   ├── stack_array.c             - Stack using array (push, pop, peek)
│   ├── stack_linkedlist.c        - Stack using linked list
│   ├── infix_to_postfix.c        - Infix to postfix conversion using stack
│   ├── postfix_evaluation.c      - Evaluate a postfix expression using stack
│   └── tower_of_hanoi.c          - Tower of Hanoi using recursion
│
├── Unit2_Queues_LinkedLists/
│   ├── queue_array.c             - Simple queue using array
│   ├── circular_queue.c          - Circular queue implementation
│   ├── dequeue.c                 - Double-ended queue (insert/delete both ends)
│   ├── singly_linked_list.c      - Insert, delete, search, traverse
│   ├── doubly_linked_list.c      - Insert, delete, forward/backward traversal
│   └── polynomial_addition.c     - Polynomial representation & addition using linked list
│
├── Unit3_Trees_Searching_Hashing/
│   ├── binary_tree_traversal.c   - Inorder, preorder, postorder traversal
│   ├── huffman_coding.c          - Huffman tree & code generation
│   ├── linear_binary_search.c    - Linear search vs binary search
│   └── hashing_chaining.c        - Hash table with chaining for collisions
│
├── Unit4_Sorting_BST/
│   ├── sorting_algorithms.c      - Insertion, bubble, quick, merge, heap sort
│   ├── bst_operations.c          - BST insert, delete (all 3 cases), search
│   └── avl_tree.c                - Self-balancing AVL tree with rotations
│
└── Unit5_Files_Graphs/
    ├── graph_bfs_dfs.c           - BFS and DFS traversal (adjacency matrix)
    ├── bipartite_check.c         - Check if a graph is bipartite (2-coloring)
    ├── union_find.c              - Disjoint set with path compression & union by rank
    ├── kruskal_mst.c             - Kruskal's algorithm for MST
    └── prim_mst.c                - Prim's algorithm for MST
```

## Running a program

The programs are inside the unit folders, so include the folder name. For example, from the main folder:

```bash
gcc Unit4_Sorting_BST/avl_tree.c -o avl_tree -lm
./avl_tree
```

`-lm` links the math library. Only `postfix_evaluation.c` needs it.

`infix_to_postfix.c`, `postfix_evaluation.c` and `tower_of_hanoi.c` ask for input. The others use sample data set in `main()`, which you can change.
