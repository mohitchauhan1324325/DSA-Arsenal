# DSA Revision Sheet

> A growing personal repository for revising data structures and algorithms through topic-wise concepts, patterns, and solved C++ problems.

The purpose of this repository is not only to store solutions. It is being developed as a revision-friendly collection that helps readers recognize patterns, select appropriate data structures, and understand solution approaches.

## What This Repository Contains

- Topic-wise DSA problems and C++ solutions
- Common problem-solving patterns and techniques
- README-based study notes for each major topic
- Visual explanations of data structures and algorithms
- Time and space complexity analysis
- Interview-oriented notes and edge-case observations
- Incomplete folders that are being populated gradually

The repository is still actively growing. Some topics contain many solutions, while others currently contain basic notes or only a small number of problems.

## Topics and Current Progress

| Topic | Available content | Status |
|---|---:|:---:|
| [Arrays](./Arrays) | 19 C++ problems | In progress |
| [Binary Search](./Binary-Search) | 18 C++ problems | In progress |
| [Maths](./Maths) | 17 C++ problems | In progress |
| [Heap / Priority Queue](./Heap-Priority-Queue) | 6 C++ problems | In progress |
| [Trees](./Trees) | 5 C++ problems | In progress |
| [Sorting](./Sorting) | 5 C++ problems | In progress |
| [Strings](./Strings) | 4 C++ problems | In progress |
| [Hashing](./Hashing) | 3 C++ problems | In progress |
| [Dynamic Programming](./Dynamic-Programming) | 2 C++ problems | In progress |
| [Graphs](./Graphs) | 1 C++ problem | Started |
| [Greedy](./Greedy) | 1 C++ problem | Started |
| [Linked List](./Linked-List) | 1 C++ problem | Started |
| [Advanced](./Advanced) | Study notes | Planned |
| [Backtracking](./Backtracking) | Study folder | Planned |
| [Queue](./Queue) | Study folder | Planned |
| [Stack](./Stack) | Study folder | Planned |
| [Trie](./Trie) | Study folder | Planned |

**Status key:** `Started` indicates that work on the topic has begun, `In progress` indicates that solutions and notes are being added regularly, and `Planned` indicates that the folder will be developed further.

The repository currently contains **82 C++ solution files**.

## Current Problem Areas

### Arrays
Sorting, searching, subarrays, prefix-related problems, duplicate values, matrix search, and Kadane-style problems.

### Binary Search
Rotated arrays, search boundaries, matrices, kth elements, pair distance, allocation problems, and binary search on an answer.

### Dynamic Programming
The 0/1 knapsack problem and subset-related DP problems.

### Strings
Anagrams, Roman numerals, nested parentheses, and string matching.

### Hashing
Subarray sums, symmetric pairs, and overlapping-pair problems.

### Trees
Maximum-depth problems using recursive and iterative approaches, including BFS and Morris traversal.

### Graphs
Shortest-path problems in a source-to-destination grid.

### Greedy
Ordering and greedy problems such as next permutation.

### Heap / Priority Queue
Job scheduling, intervals, meeting selection, weakest rows, and heap-based problems.

### Maths
Primes, divisors, GCD/LCM, palindrome numbers, digit processing, and string multiplication.

### Sorting
Inversion counting, parity grouping, frequency sorting, and Manhattan-distance problems.

## Repository Structure

```text
DSA/
├── Arrays/
├── Backtracking/
├── Binary-Search/
├── Dynamic-Programming/
├── Graphs/
├── Greedy/
├── Hashing/
├── Heap-Priority-Queue/
├── Linked-List/
├── Maths/
├── Queue/
├── Sorting/
├── Stack/
├── Strings/
├── Trees/
├── Trie/
├── Advanced/
└── README.md
```

Each topic folder contains a `README.md` that explains the topic's basics, structure, applications, complexity, and interview notes.

## How to Use This Repository

### 1. Choose a topic
Select a data structure or algorithm from the topic table.

### 2. Read the topic README
Use the folder README to review the pattern and complexity first:

```text
Arrays/README.md
Binary-Search/README.md
Dynamic-Programming/README.md
```

### 3. Develop an approach before viewing the solution
Follow these steps for each problem:

1. Understand the problem and constraints.
2. Write or describe a brute-force approach.
3. Identify the relevant pattern or data structure.
4. Estimate the time and space complexity.
5. Implement the solution.
6. Test edge cases.
7. Compare the implementation with the repository solution.

### 4. Compile and run a C++ file

```powershell
g++ ".\Arrays\Maximum_Product_Subarray.cpp" -o solution
.\solution.exe
```

If `g++` is unavailable, the file can be run using a C++ compiler or extension in VS Code. Input and output formats may vary based on the individual implementation.

## How a Problem Supports Revision

Record the following details for every important problem:

- **Pattern:** Two pointers, binary search, dynamic programming, graph traversal, and so on.
- **Intuition:** Explain the approach in two or four lines.
- **Brute force:** Document the initial or baseline method.
- **Optimized approach:** Explain how the complexity was improved.
- **Complexity:** State the time complexity and auxiliary space.
- **Edge cases:** Empty input, duplicates, overflow, and boundaries.
- **Mistakes:** Record common errors for future revision.

## Revision Method

```text
View the problem
      ↓
Identify the pattern
      ↓
Solve it independently for 5–10 minutes
      ↓
Compare the code and complexity
      ↓
Solve it again without viewing the solution
      ↓
Review it again after one week
```

## How Content Is Organized

- File names clearly describe the problem or concept.
- Solutions are primarily written in C++.
- Each topic folder acts as the main index for that area.
- Notes and solutions are expanded gradually.
- Folder and README names may change as the revision sheet becomes more structured.

## Contributing

You can:

- Add new topic-wise solutions.
- Improve an existing solution with a cleaner or more efficient implementation.
- Improve README files with more examples, complexity details, and edge cases.
- Fix duplicate or incorrect files.
- Add concise revision notes for new patterns.

## Goal

The goal is not to build only a large collection of DSA solutions. The goal is to build a strong revision system:

```text
Recognize the pattern
        ↓
Choose the right data structure
        ↓
Apply a reusable template
        ↓
Explain the complexity
        ↓
Solve a similar problem independently
```
