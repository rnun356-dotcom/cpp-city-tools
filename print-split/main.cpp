#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string line;
    getline(cin, line);
    istringstream input(line);
    string extra;

    int cents, people;
    if (!(input >> cents >> people) || input >> extra ||
        cents < 0 || cents > 1000000 || people < 1 || people > 100) {
        cout << "Invalid input" << endl;
        return 1;
    }

    cout << "Base cents: " << cents / people
         << " / People adding 1 cent: " << cents % people << endl;
}
