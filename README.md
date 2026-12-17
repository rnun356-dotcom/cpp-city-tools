# C++ City Tools

Four small command-line programs for commuting and campus life. Each uses one line of input and runs offline with the C++ standard library.

- [Commute Log](commute-log/) — Find the longest streak of trips within a time budget and report where it started.
- [Room Plan](room-plan/) — Find the smallest number of study rooms needed while keeping each group together.
- [Transfer Check](transfer-check/) — Check whether a walk between platforms fits before a departure.
- [Print Split](print-split/) — Split a print bill in cents without losing a penny to rounding.

## Run Commute Log

From the repository root with Bash and g++ installed

```bash
g++ -std=c++17 -Wall -Wextra -pedantic commute-log/main.cpp -o app
echo "30 6 29 45 23 30 26 41" | ./app
```

Expected output is `Longest: 3 / Starts at trip: 3`. Trips 3 through 5 take 23, 30 and 26 minutes. The 30-minute trip counts because the limit is inclusive.

## Check all four tools

Run `bash check.sh` in Bash with g++ and standard Unix utilities. Each folder includes its input rules, Windows instructions and test cases. Each row in cases.txt contains input, expected output and exit status separated by vertical bars.

These are AI-assisted learning projects. All examples use fictional data.
