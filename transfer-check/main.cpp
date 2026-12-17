#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string line;
    getline(cin, line);
    istringstream input(line);
    string extra;

    int arrival, departure, walk;
    if (!(input >> arrival >> departure >> walk) || input >> extra ||
        arrival < 0 || departure < arrival || departure > 1439 ||
        walk < 0 || walk > 120) {
        cout << "Invalid input" << endl;
        return 1;
    }

    int slack = departure - arrival - walk;
    if (slack < 0)
        cout << "Short by " << -slack << " min" << endl;
    else if (slack == 0)
        cout << "No buffer" << endl;
    else
        cout << "Buffer: " << slack << " min" << endl;
}
