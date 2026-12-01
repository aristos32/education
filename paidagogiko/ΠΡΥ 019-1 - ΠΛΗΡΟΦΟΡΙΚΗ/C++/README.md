# C++ (ΠΡΥ 019)

C++ examples and quiz solutions.

| Folder | Contents |
|---|---|
| `2023-Quiz/2023-Test` | 2023 quiz – rational numbers (`data.txt`, `multi.txt`) |
| `2024-Quiz/2024-Quiz` | 2024 quiz – students' grades (`info.txt`) |
| `Aristos Test` | Practice examples (`example1.cpp` … `example9.cpp`) |

## Requirements

- **Code::Blocks with MinGW** (the `mingw-setup` installer). The compiler is in
  `C:\Program Files\CodeBlocks\MinGW\bin`.
- *(Optional)* **VS Code** with the **C/C++** extension (Microsoft).

## Option 1 – VS Code (recommended)

The workspace's `.vscode/tasks.json` is already set up.

1. Open the `education` folder in VS Code.
2. Open the `main.cpp` you want to run.
3. Press **Ctrl+Shift+B**.

The program is compiled and run in its own folder, so input files such as
`info.txt` are found automatically. The output appears in the terminal panel.

## Option 2 – Code::Blocks

1. Open the project's `.cbp` file (e.g. `2024-Quiz/2024-Quiz/2024-Quiz.cbp`).
2. Press **F9** (Build and run).

## Option 3 – Command line

```powershell
cd "2024-Quiz\2024-Quiz"
& "C:\Program Files\CodeBlocks\MinGW\bin\g++.exe" main.cpp -o main.exe
.\main.exe
```

## Common problems

| Problem | Cause / fix |
|---|---|
| Greek text appears garbled (`����`) | The `.cpp` file must be saved as **UTF-8** and the program must call `SetConsoleOutputCP(CP_UTF8);` (from `<windows.h>`). In Code::Blocks: *Settings → Editor → Encoding settings → UTF-8*. |
| `cannot open output file ... No such file or directory` | The MinGW linker cannot handle the Greek letters in the folder path. Compile from inside the folder using only file names (as above). Do not use full paths. |
| `undefined reference to std::cout` | The code was compiled with `gcc.exe` instead of **`g++.exe`**. |
| Nothing is read from the input file | The program must run from the folder that contains the `.txt` file. |
| Debugging with **F5** in VS Code fails | The debugger probably has the same problem with the Greek path. Use Code::Blocks, or rename the folder to Latin letters. |
