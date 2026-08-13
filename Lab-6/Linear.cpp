#include <iostream>
using namespace std;

int linearSearch(int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    int a[100]={1,2,3,4,5,6,7,8,10,12,14,66}, n=12, key, index;

    cout << "Enter element to search: ";
    cin >> key;

    index = linearSearch(a, n, key);

    if (index != -1) cout << "Element found at index " << index << endl;
    else cout << "Element not found in the array." << endl;
}