#include <iostream>
#include <string>
using namespace std;

void printName(string name, int count) {
    if (count == 0) return;
    cout << name << endl;
    printName(name, count - 1);
}

int main() {
    string name;
    cout << "Enter your name: ";
    cin >> name;

    cout << "\nPrinting name 10 times:\n";
    printName(name, 10);
    return 0;
}