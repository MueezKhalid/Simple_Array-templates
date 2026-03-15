#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

class ArrayOperations {
protected:
    int arr[MAX_SIZE];
    int size;

public:
    ArrayOperations() : size(0) {}

    virtual void insertElement() = 0;
    virtual void deleteElement() = 0;
    virtual void displayArray() = 0;

    virtual ~ArrayOperations() {}
};

class ArrayDS : public ArrayOperations {
public:
    ArrayDS() : ArrayOperations() {}

    void insertElement() override {
        if (size >= MAX_SIZE) {
            cout << "Array is full! Cannot insert more elements." << endl;
            return;
        }

        int element;
        cout << "Enter element to insert: ";
        cin >> element;

        arr[size] = element;
        size++;
        cout << "Element inserted successfully!" << endl;
    }

    void deleteElement() override {
        if (size == 0) {
            cout << "Array is empty! Nothing to delete." << endl;
            return;
        }

        int element;
        cout << "Enter element to delete: ";
        cin >> element;

        int index = -1;
        for (int i = 0; i < size; i++) {
            if (arr[i] == element) {
                index = i;
                break;
            }
        }

        if (index == -1) {
            cout << "Element not found in the array!" << endl;
            return;
        }

        for (int i = index; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        size--;
        cout << "Element deleted successfully!" << endl;
    }

    void displayArray() override {
        if (size == 0) {
            cout << "Array is empty!" << endl;
            return;
        }

        cout << "Array elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    ArrayDS myArray;
    int choice;

    do {
        cout << "\n=== Array Operations Menu ===" << endl;
        cout << "1. Insert Element" << endl;
        cout << "2. Delete Element" << endl;
        cout << "3. Display Array" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            myArray.insertElement();
            break;

        case 2:
            myArray.deleteElement();
            break;

        case 3:
            myArray.displayArray();
            break;

        case 4:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 4);

    return 0;
}