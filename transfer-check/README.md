# Transfer Check

Check whether a walk between platforms fits before a departure.

## Try it

Use a C++17 compiler from this folder. In Bash run

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o app
./app
```

In Windows PowerShell with MinGW g++ use `g++ -std=c++17 main.cpp -o app.exe` and `.\app.exe`.

Enter one line and press Enter. Enter arrival minute, departure minute (both 0–1439 from midnight), then walking minutes (0–120). Departure must be on the same day and at or after arrival. Use whole numbers separated by spaces. The program reads one line without a prompt.

**Sample input**

```text
480 495 6
```

**Output**

```text
Buffer: 9 min
```

## How it works

Subtract the walking time from the gap. Zero means a tight connection. Negative slack reports the minutes missing. Times are hypothetical and exclude service delays.

## Checks

Run `bash ../check.sh transfer-check` from here or compare the output manually. Exit 1 signals rejected input.

| Case | Input | Output | Exit |
| --- | --- | --- | --- |
| 8 AM arrival | `480 495 6` | `Buffer: 9 min` | 0 |
| Exact | `480 486 6` | `No buffer` | 0 |
| Late | `480 484 6` | `Short by 2 min` | 0 |
| Overnight | `1430 10 5` | `Invalid input` | 1 |
| Fraction | `480 490 5.5` | `Invalid input` | 1 |
| Extra field | `480 495 6 x` | `Invalid input` | 1 |
| Empty line | `(blank)` | `Invalid input` | 1 |

Created with AI assistance for C++ practice.
