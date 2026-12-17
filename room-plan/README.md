# Room Plan

Find the smallest number of study rooms needed while keeping each group together.

## Try it

Use a C++17 compiler from this folder. In Bash run

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o app
./app
```

In Windows PowerShell with MinGW g++ use `g++ -std=c++17 main.cpp -o app.exe` and `.\app.exe`.

Enter one line and press Enter. Enter room capacity (1–100) followed by three group sizes (each 1 through capacity). Use whole numbers separated by spaces. The program reads one line without a prompt.

**Sample input**

```text
8 7 5 3
```

**Output**

```text
Rooms: 2
```

## How it works

If all fit, use one room. Otherwise any pair that fits can share a room while the third group takes another. If every pair is too large, three rooms are necessary. This shortcut only covers three groups.

## Checks

Run `bash ../check.sh room-plan` from here or compare the output manually. Exit 1 signals rejected input.

| Case | Input | Output | Exit |
| --- | --- | --- | --- |
| Last pair fits | `8 7 5 3` | `Rooms: 2` | 0 |
| Exact fit | `8 3 2 3` | `Rooms: 1` | 0 |
| No pair fits | `8 5 5 5` | `Rooms: 3` | 0 |
| Oversize | `8 9 2 1` | `Invalid input` | 1 |
| Extra field | `8 7 5 3 x` | `Invalid input` | 1 |
| Empty line | `(blank)` | `Invalid input` | 1 |

Created with AI assistance for C++ practice.
