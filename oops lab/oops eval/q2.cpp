#include <iostream>
using namespace std;

template <typename T>
T findMinimum(T arr[], int size)
{

    T minValue = arr[0];
    for (int i = 1; i < size; ++i)
    {
        if (arr[i] < minValue)
        {
            minValue = arr[i];
        }
    }
    return minValue;
}

int main()
{

    int intArray[] = {5, 3, 8, 1, 4};
    double doubleArray[] = {2.5, 3.1, 0.5, 1.2};
    int arr[] = {8, 7, 5, 6, 8, 77};
    int intSize = sizeof(intArray) / sizeof(intArray[0]);
    int doubleSize = sizeof(doubleArray) / sizeof(doubleArray[0]);
    int arrSize = sizeof(arr) / sizeof(arr[0]);

    cout << "Minimum in intArray: " << findMinimum(intArray, intSize) << endl;
    cout << "Minimum in doubleArray: " << findMinimum(doubleArray, doubleSize) << endl;
    cout << "Minimum in array: " << findMinimum(arr, arrSize) << endl;

    return 0;
}