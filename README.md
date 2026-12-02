# Advent of Code

My solutions to [Advent of Code](https://adventofcode.com), the yearly Advent calendar of programming puzzles created by [Eric Wastl](https://was.tl/). Every December 1st–25th a new two-part puzzle is unlocked.

## Layout

One folder per year:

```
<year>/
  <day>-<part>.cpp           solution (e.g. 1-a.cpp)
  <day>-<part>.sample.txt    sample input from the puzzle statement
  <day>-<part>.txt           puzzle input
  .vscode/                   build task, debug config and IntelliSense settings
```

Solutions are mostly **C++17** built with MSVC (`cl.exe`); other languages (Python, etc.) are welcome too.

## Building and running

Each solution reads its input file from the command line, followed by any puzzle-specific arguments.

From a Developer Command Prompt for VS, inside the year folder:

```sh
cl /Zi /EHsc /nologo /std:c++17 1-a.cpp
1-a.exe 1-a.sample.txt <args>
```

In VS Code, open the year folder (e.g. `2026/`), open a `.cpp` file and press **F5**. The `.vscode` config builds the active file with `cl.exe` and launches it under the debugger with the sample input (see `.vscode/launch.json` to change the arguments).

## Git

`.gitignore` is a blacklist of build output and tooling files for the languages I might use (C/C++, Python, C#, Java, Go, Rust, PowerShell, JS/TS), e.g. `.exe`, `.obj`, `.pdb`, `.ilk`, `__pycache__/`, `bin/`, `obj/`, `target/`, `*.class`. Source files, inputs and `.vscode/` are tracked.

> Note: Advent of Code [asks people not to share their personal puzzle inputs](https://adventofcode.com/about#faq_copying). Since `.txt` files are tracked here, that includes `<day>-<part>.txt`. To keep them out of the repo, add `*.txt` and `!*.sample.txt` to `.gitignore`.

## Links

- [Advent of Code](https://adventofcode.com)
- [r/adventofcode](https://www.reddit.com/r/adventofcode/)
