#include <iostream>
using namespace std;

template <typename T>
int binarySearch(T arr[], int size, T key)
{
    int left = 0;
    int right = size - 1;

    while (left <= right){

        int mid = (left + right) / 2;

        if (arr[mid] == key) {
            return mid;
        }
        else if (arr[mid] < key) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return -1; 
}

int main()
{
    int intArr[] = { 2, 4, 6, 8, 10, 12, 14 };
    int intSize = 7;

    int intKey = 8;
    int result1 = binarySearch(intArr, intSize, intKey);

    if (result1 != -1) {
        cout << intKey << " found at index " << result1 << " in int array" << endl;
    }
    else {
        cout << intKey << " not found in int array" << endl;
    }
        
    float floatArr[] = { 1.5, 2.5, 3.5, 4.5, 5.5 };
    int floatSize = 5;

    float floatKey = 3.5;
    int result2 = binarySearch(floatArr, floatSize, floatKey);

    if (result2 != -1) {
        cout << floatKey << " found at index " << result2 << " in float array" << endl;
    }
    else {
        cout << floatKey << " not found in float array" << endl;
    }
        
    return 0;
}