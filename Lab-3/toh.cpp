#include <iostream>
using namespace std;

void towerOfHanoi(int n, char source, char destination, char auxiliary) {
    if (n <= 0) return; // Base condition fix: handles 0 or negative numbers safely
    if (n == 1) {
        cout << "Move disk 1 from rod " << source << " to rod " << destination << endl;
        return;
    }
    towerOfHanoi(n - 1, source, auxiliary, destination);
    cout << "Move disk " << n << " from rod " << source << " to rod " << destination << endl;
    towerOfHanoi(n - 1, auxiliary, destination, source);
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 0;
    }

    cout << "\nSteps to solve Tower of Hanoi for " << n << " disks:\n";
    towerOfHanoi(n, 'A', 'C', 'B');

    return 0;
}