# DSA (C++)

Personal Data Structures & Algorithms journey in **C++**.

## Folder Structure & Naming Conventions

- **Folders:** `snake_case` (added one topic at a time)
- **Files:** `kebab-case` (e.g., `notes.md`, `two-sum.cpp`)

```text
DSA/
├── README.md
├── .gitignore
├── 00_fundamentals/
│   ├── notes.md       # topic concepts, patterns, complexity notes
│   ├── learning/      # pseudocode & concept practice
│   └── problems/      # standalone C++ problem solutions (.cpp)
├── 01_arrays_and_hashing/
│   └── ...
```

---

## Local C++ Setup (Windows + MSYS2 UCRT64)

### 1. Compiler (`g++`)
- Installed via **MSYS2 (UCRT64)** (`C:\msys64\ucrt64\bin\g++.exe`, GCC `14.1.0`).
- Verify in PowerShell:
  ```powershell
  g++ --version
  ```

### 2. Windows `PATH` Ordering (Important Fix)
- `C:\msys64\ucrt64\bin` must be placed at the **top of System variables -> `Path`** (above `C:\Program Files\Intel\WiFi\bin\`).
- **Why:** `Intel\WiFi\bin\` contains an incompatible `zlib1.dll`. If it appears earlier in `PATH`, `cc1plus.exe` fails silently with `0xC0000139` (`STATUS_ENTRYPOINT_NOT_FOUND`).
- After editing System `Path`, fully close and reopen the IDE (or restart Windows if an older launcher cached the old `PATH`).

### 3. IDE Extensions (Minimal, Non-Conflicting)
Keep only **one** language server and **one** runner so extensions don't conflict:
1. **`clangd`** — autocomplete and diagnostics.
2. **One runner** — e.g., **Code Runner** (enable `Code-runner: Run In Terminal` for `cin` input) or **C/C++ Runner**.

### 4. Local `.clangd` Config (Ignored by Git)
Create `.clangd` in the repo root so `clangd` resolves MSYS2 UCRT64 C++ headers without needing `--query-driver`:

```yaml
CompileFlags:
  Add:
    - --target=x86_64-w64-mingw32
    - -std=c++17
    - -Wall
    - -Wextra
    - -isystem
    - C:/msys64/ucrt64/include/c++/14.1.0
    - -isystem
    - C:/msys64/ucrt64/include/c++/14.1.0/x86_64-w64-mingw32
    - -isystem
    - C:/msys64/ucrt64/include/c++/14.1.0/backward
    - -isystem
    - C:/msys64/ucrt64/include
```

*(Then run **`clangd: Restart language server`** from the Command Palette.)*

---

## Compiling & Running in PowerShell

PowerShell 5.1 does not support `&&` or `< input.txt` redirection, and requires `.\` to execute local binaries.

- **Compile and run** (create `output` once with `mkdir output` if using `output\`):
  ```powershell
  g++ -std=c++17 -O2 -Wall -Wextra .\00_fundamentals\problems\example.cpp -o output\example.exe; if ($?) { .\output\example.exe }
  ```
- **Run with test input from `input.txt`:**
  ```powershell
  Get-Content input.txt | .\output\example.exe
  ```

---

## Git & Ignored Files

[`.gitignore`](.gitignore) keeps build artifacts and local editor configs out of GitHub:
- **Binaries & build folders:** `*.exe`, `*.out`, `*.o`, `*.obj`, `*.pdb`, `*.ilk`, `*.dSYM/`, `*.output`, `output/`, `build/`
- **Local I/O scratch files:** `input.txt`, `output.txt`
- **Editor / OS files:** `.vscode/`, `.clangd`, `.DS_Store`, `Thumbs.db`

Remote repository: `origin` -> `https://github.com/Balaj-Maqbool/DSA.git` (`main` branch).
