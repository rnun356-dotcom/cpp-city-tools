#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")"
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT
if [ "$#" -eq 0 ]; then
    set -- print-split transfer-check room-plan commute-log
fi
total=0
for project in "$@"; do
    g++ -std=c++17 -Wall -Wextra -pedantic "$project/main.cpp" -o "$tmp/app"
    while IFS='|' read -r data expected status; do
        code=0
        printf '%s\n' "$data" | "$tmp/app" > "$tmp/out" || code=$?
        if [ "$code" != "$status" ] || ! printf '%s\n' "$expected" | diff -u - "$tmp/out"; then
            echo "Failed $project input [$data], exit $code (expected $status)"
            exit 1
        fi
        total=$((total+1))
    done < "$project/cases.txt"
    echo "Passed $project"
done
echo "$total checks passed"
