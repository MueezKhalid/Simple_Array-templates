#include <iostream>
using namespace std;

template <class T>
class ArrayTemplate{
private:
    T arr[100];
    int size;

public:
    ArrayTemplate(){
        size = 0;
    }

    void insert(T value){
        arr[size] = value;
        size++;
    }

    void display(){
        for (int i = 0; i < size; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main(){
    ArrayTemplate<int> myArray;
    int n, value;

    cout << "How many numbers do you want to insert? ";
    cin >> n;

    for (int i = 0; i < n; i++){
        cout << "Enter value " << i + 1 << ": ";
        cin >> value;
        myArray.insert(value);
    }

    cout << "\nYour array: ";
    myArray.display();

    return 0;
}