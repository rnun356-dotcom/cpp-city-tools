#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int roomsNeeded(int capacity, int a, int b, int c) {
    if (a + b + c <= capacity)
        return 1;
    if (a + b <= capacity || a + c <= capacity || b + c <= capacity)
        return 2;
    return 3;
}

int main() {
    string line;
    getline(cin, line);
    istringstream input(line);
    string extra;

    int capacity, a, b, c;
    if (!(input >> capacity >> a >> b >> c) || input >> extra ||
        capacity < 1 || capacity > 100 || a < 1 || b < 1 || c < 1 ||
        a > capacity || b > capacity || c > capacity) {
        cout << "Invalid input" << endl;
        return 1;
    }

    cout << "Rooms: " << roomsNeeded(capacity, a, b, c) << endl;
}
