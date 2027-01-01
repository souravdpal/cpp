```markdown
# C++ & DSA

A personal repository for learning C++ from the ground up and moving into Data Structures and Algorithms (DSA). Each concept lives in its own standalone, runnable file.

## Structure

```text
cpp/
├── Basics/
│   ├── outputs/               # Compiled binaries (ignored via .gitignore)
│   ├── cout_and_var.cpp       # Output streams and variables
│   ├── input.cpp              # Standard input handling
│   ├── namespace_typedef.cpp  # Namespaces, typedef, and type aliases
│   └── typeConversions.cpp    # Implicit and explicit type conversions
├── DSA/                       # Data structures and algorithms
├── .gitignore
└── README.md
```

## Contents

### Basics
Focused on core language mechanics before jumping into problem-solving:
- `cout_and_var.cpp` — printing to stdout, basic data types, variables
- `input.cpp` — reading from stdin
- `namespace_typedef.cpp` — namespaces, `typedef`, and `using` aliases
- `typeConversions.cpp` — implicit and explicit casting

### DSA
Dedicated to core data structures, algorithms, complexity analysis, and problem-solving patterns implemented in C++.

## Compile & Run

From inside `Basics/` (or any topic folder):

```bash
g++ -std=c++20 -Wall -Wextra <file>.cpp -o outputs/<file> && ./outputs/<file>
```

Example:

```bash
g++ -std=c++20 -Wall -Wextra input.cpp -o outputs/input && ./outputs/input
```

## Notes

- Compiled binaries go into `outputs/` and are excluded via `.gitignore`.
- Written and tested in Zed using `g++` on Linux.
```