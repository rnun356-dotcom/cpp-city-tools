#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string line;
    getline(cin, line);
    istringstream input(line);
    string extra;

    int budget, count;
    if (!(input >> budget >> count) || budget < 1 || budget > 240 ||
        count < 1 || count > 100) {
        cout << "Invalid input" << endl;
        return 1;
    }

    vector<int> trips;
    for (int i = 0; i < count; i++) {
        int minutes;
        if (!(input >> minutes) || minutes < 1 || minutes > 240) {
            cout << "Invalid input" << endl;
            return 1;
        }
        trips.push_back(minutes);
    }
    if (input >> extra) {
        cout << "Invalid input" << endl;
        return 1;
    }

    int current = 0, best = 0, first = 0;
    for (int i = 0; i < count; i++) {
        if (trips[i] <= budget)
            current++;
        else
            current = 0;

        if (current > best) {
            best = current;
            // Convert the zero-based start index to a trip number.
            first = i - best + 2;
        }
    }
    if (best == 0)
        cout << "No trips within budget" << endl;
    else
        cout << "Longest: " << best << " / Starts at trip: " << first << endl;
}
