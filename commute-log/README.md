# Commute Log

Find the longest streak of trips within a time budget and report where it started.

## Try it

Use a C++17 compiler from this folder. In Bash run

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o app
./app
```

In Windows PowerShell with MinGW g++ use `g++ -std=c++17 main.cpp -o app.exe` and `.\app.exe`.

Enter one line and press Enter. Enter a minute budget (1–240), trip count (1–100), then exactly that many durations (1–240 minutes) in order. Use whole numbers separated by spaces. The program reads one line without a prompt.

**Sample input**

```text
30 6 29 45 23 30 26 41
```

**Output**

```text
Longest: 3 / Starts at trip: 3
```

## How it works

A vector stores validated minutes. A second pass counts consecutive trips at or below budget. A slower trip resets only the current count. Updating the best only on a strict improvement preserves the first tie. Trip numbers start at 1. The two passes take linear time and the vector uses linear space. A running count alone would save memory if no later analysis were planned.

## Checks

Run `bash ../check.sh commute-log` from here or compare the output manually. Exit 1 signals rejected input.

| Case | Input | Output | Exit |
| --- | --- | --- | --- |
| Later streak | `30 6 29 45 23 30 26 41` | `Longest: 3 / Starts at trip: 3` | 0 |
| Tie | `20 3 19 21 20` | `Longest: 1 / Starts at trip: 1` | 0 |
| None | `20 2 21 25` | `No trips within budget` | 0 |
| Missing trip | `20 2 15` | `Invalid input` | 1 |
| Zero count | `20 0` | `Invalid input` | 1 |
| Extra field | `30 6 29 45 23 30 26 41 x` | `Invalid input` | 1 |
| Empty line | `(blank)` | `Invalid input` | 1 |

Created with AI assistance for C++ practice.
