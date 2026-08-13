#include <iostream>  
using namespace std;  
  
class HashTable {  
    int table[10];  
    int size=10;  
  
public:  
    HashTable() {  
        for (int i = 0; i < size; i++)  
            table[i] = -1;  
    }  
  
    void insert(int key) {  
        int h = key % size;
        int index = h;
        int i = 1;
        while (table[index] != -1) {  
            index = (h + i*i) % size;  
            i++;
        }  
  
        table[index] = key;  
    }  
  
    void search(int key) {  
        int h = key % size;  
        int index = h;
        int start = index;  
        int i = 1;
  
        while (table[index] != -1) {  
            if (table[index] == key) {  
                cout << "Element found at index " << index << endl;  
                return;  
            }  
            index = (h + i*i) % size;  
			i++;
            if (index == start)  
                break;  
        }  
  
        cout << "Element not found." << endl;  
    }  
  
    void display() {  
        cout << "\nHash Table:\n";  
  
        for (int i = 0; i < size; i++) {  
            cout << i << " : ";  
  
            if (table[i] == -1)  
                cout << "Empty";  
            else  
                cout << table[i];  
  
            cout << endl;  
        }  
    }  
};  
  
int main() {  
    HashTable h;  
    int n, key;  
  
    cout << "Enter number of keys: " << endl;  
    cin >> n;  
  
    cout << "Enter keys:\n";  
  
    for (int i = 0; i < n; i++) {  
        cin >> key;  
        h.insert(key);  
    }  
  
    h.display();  
  
    cout << "\nEnter key to search: ";  
    cin >> key;  
  
    h.search(key);  
}