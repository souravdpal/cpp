# C++ & DSA

[![Language](https://img.shields.io/badge/language-C%2B%2B20-blue.svg)](https://isocpp.org/)
[![Editor](https://img.shields.io/badge/editor-Zed-1e222a.svg)](https://zed.dev/)
[![OS](https://img.shields.io/badge/OS-Linux-informational.svg)](https://archlinux.org/)

Personal learning repository covering **C++ basics** first, followed by **Data Structures and Algorithms (DSA)**. Each file is written to be compiled and run independently.

## Layout

```text
cpp/
├── Basics/
│   ├── outputs/               # Ignored build artifacts
│   ├── cout_and_var.cpp
│   ├── input.cpp
│   ├── namespace_typedef.cpp
│   └── typeConversions.cpp
├── DSA/                       # Problem-solving & core structures
├── .gitignore
└── README.md
```

## What's Inside

### `Basics/`

- `cout_and_var.cpp` — output streams, primitive types, variable declarations
- `input.cpp` — reading from `stdin` with `cin`
- `namespace_typedef.cpp` — scopes, namespaces, `typedef`, and `using` aliases
- `typeConversions.cpp` — implicit promotion vs. explicit casting

### `DSA/`

Planned breakdown as topics are added:

- Linear structures: arrays, strings, prefix sums, sliding window, two pointers, linked lists
- Stacks, queues, monotonic stacks, hash maps
- Recursion, backtracking, binary search, sorting
- Trees, heaps, graphs, shortest paths, DP

## Build & Run

Run from a topic directory (such as `Basics/`):

```bash
mkdir -p outputs
g++ -std=c++20 -O2 -Wall -Wextra -Wpedantic input.cpp -o outputs/input
./outputs/input
```

## DSA Entry Format

When adding a solution under `DSA/`, keep a short header comment:

```cpp
// Problem: <name / platform>
// Approach: <key invariant or technique>
// Time: O(...) | Space: O(...)
```

## Notes

- Compiled binaries in `outputs/` stay out of git via `.gitignore`.
- Code is drafted in Zed and compiled with `g++` on Linux.
