#include <iostream>
using namespace std;

#define max 20 

class List {
    int arr[max];
    int size = 0; 

public:

    void traverse() {
        if (size == 0) {
            cout << "List is empty." << endl;
            return;
        }

        cout << "List elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    //insert
    void insertElement() {
        if (size == max) {
            cout << "Overflow! List is full." << endl;
            return;
        }

        int val, index;
        cout << "Enter element to insert: ";
        cin >> val;
        cout << "Enter index (0 to " << size << "): ";
        cin >> index;

        if (index < 0 || index > size) {
            cout << "Invalid index!" << endl;
            return;
        }

        for (int i = size; i > index; i--) {
            arr[i] = arr[i - 1];
        }

        arr[index] = val;
        size++;
        cout << val << " inserted successfully at index " << index << "." << endl;
    }

    //delete
    void deleteElement() {
        if (size == 0) {
            cout << "Underflow! List is empty." << endl;
            return;
        }

        int index;
        cout << "Enter index to delete (0 to " << size - 1 << "): ";
        cin >> index;

        if (index < 0 || index >= size) {
            cout << "Invalid index!" << endl;
            return;
        }

        cout << "Deleted element: " << arr[index] << endl;

        for (int i = index; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        size--;
    }

    //update
    void updateElement() {
        if (size == 0) {
            cout << "List is empty! Nothing to update." << endl;
            return;
        }

        int index, newVal;
        cout << "Enter index to update (0 to " << size - 1 << "): ";
        cin >> index;

        if (index < 0 || index >= size) {
            cout << "Invalid index!" << endl;
            return;
        }

        cout << "Enter new value: ";
        cin >> newVal;

        arr[index] = newVal;
        cout << "Element updated successfully." << endl;
    }

    //merge
    void mergeList() {
        int n2;
        cout << "Enter number of elements in second list: ";
        cin >> n2;

        if (size + n2 > max) {
            cout << "Cannot merge! Total elements would exceed max capacity (" << max << ")." << endl;
            return;
        }

        cout << "Enter " << n2 << " elements: ";
        for (int i = 0; i < n2; i++) {
            cin >> arr[size + i];
        }

        size += n2;
        cout << "Lists merged successfully." << endl;
    }
};

int main() {
    List l;
    int choice;

    do {
        cout << "\n--- Array List Operations ---" << endl;
        cout << "1. Insert" << endl;
        cout << "2. Delete" << endl;
        cout << "3. Update" << endl;
        cout << "4. Merge" << endl;
        cout << "5. Traverse (Display)" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                l.insertElement();
                break;
            case 2:
                l.deleteElement();
                break;
            case 3:
                l.updateElement();
                break;
            case 4:
                l.mergeList();
                break;
            case 5:
                l.traverse();
                break;
            case 6:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
                break;
        }
    } while (choice != 6);

    return 0;
}