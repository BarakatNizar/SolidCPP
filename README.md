# SolidCPP

A collection of C++ exercises, experiments, and small implementations covering core language concepts, object-oriented programming, data structures, algorithms, pointers, file streams, and mathematical utilities.

This repository reflects a learning and problem-solving workspace rather than a single packaged library.

## Topics

| Directory | Contents |
|---|---|
| `DataStructure/` | Stack, queue, paired-value utilities, searching, and sorting exercises |
| `FilesStreams/` | File input/output experiments |
| `Math/` | Arithmetic helpers, bitwise operations, number conversions, and expression processing |
| `Pointers/` | Pointer and memory-related exercises |
| `oopProgramming/` | Object-oriented programming examples, including custom exceptions |
| `Funny/` | Small experimental programs |

## Build and run

The files are independent exercises and may each define their own `main` function. Compile one source file at a time:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic "path/to/source.cpp" -o program
./program
```

Use a newer C++ standard when a particular source file requires it. Some examples may need adaptation before compiling with a different compiler.

## Notes

- The repository is organized by topic, not as one linked application.
- Implementations are intended for study, experimentation, and revisiting fundamental C++ concepts.
- A future cleanup can add per-topic build targets and automated tests.

## Author

[BarakatNizar](https://github.com/BarakatNizar)
