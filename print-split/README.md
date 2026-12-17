# Print Split

Split a print bill in cents without losing a penny to rounding.

## Try it

Use a C++17 compiler from this folder. In Bash run

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o app
./app
```

In Windows PowerShell with MinGW g++ use `g++ -std=c++17 main.cpp -o app.exe` and `.\app.exe`.

Enter one line and press Enter. Enter the total in cents (0–1000000) and group size (1–100). Use whole numbers separated by spaces. The program reads one line without a prompt.

**Sample input**

```text
1000 3
```

**Output**

```text
Base cents: 333 / People adding 1 cent: 1
```

## How it works

Integer division gives the equal share. The remainder counts how many people pay one more cent. For 1000 cents, 334 + 333 + 333 recovers the exact bill. The split assumes everyone owes an equal share.

## Checks

Run `bash ../check.sh print-split` from here or compare the output manually. Exit 1 signals rejected input.

| Case | Input | Output | Exit |
| --- | --- | --- | --- |
| Uneven | `1000 3` | `Base cents: 333 / People adding 1 cent: 1` | 0 |
| Exact | `500 2` | `Base cents: 250 / People adding 1 cent: 0` | 0 |
| Zero people | `10 0` | `Invalid input` | 1 |
| Text | `ten 2` | `Invalid input` | 1 |
| Extra field | `1000 3 x` | `Invalid input` | 1 |
| Empty line | `(blank)` | `Invalid input` | 1 |

Created with AI assistance for C++ practice.
