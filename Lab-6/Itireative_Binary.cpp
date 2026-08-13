#include <iostream>  
using namespace std;  
  
int binarySearch(int a[], int n, int key) {  
    int low = 0, high = n - 1;  
  
    while (low <= high) {  
        int mid = (low + high) / 2; 
        if (a[mid] == key) return mid;  
        else if (key < a[mid]) high = mid - 1;  
        else low = mid + 1;  
    }  
    return -1;  
}  
  
int main() {  
    int a[100]={1,2,3,4,5,6,7,8,10,12,14,66}, n=12, key, index;  
  
    cout << "Enter element to search: ";  
    cin >> key;  
  
    index = binarySearch(a, n, key);  
  
    if (index != -1) cout << "Element found at index " << index << endl;
    else cout << "Element not found in the array." << endl;
}