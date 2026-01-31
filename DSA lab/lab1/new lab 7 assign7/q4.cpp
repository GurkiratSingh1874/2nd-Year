#include <iostream>
using namespace std;

void findTriplets(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int a = arr[i] * arr[i];
        for (int j = 0; j < n; j++) {
            if (i != j) {
                for (int k = 0; k < n; k++) {
                    if (k != i && k != j) {
                        int b = arr[j] * arr[j];
                        int c = arr[k] * arr[k];
                        if (a == b + c) {
                            cout << "(" << arr[i] << ", " << arr[j] << ", " << arr[k] << ")" << endl;
                        }
                    }
                }
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    int arr[100]; // Assuming a maximum size of 100
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Triplets satisfying A^2 = B^2 + C^2 are: " << endl;
    findTriplets(arr, n);

    return 0;
}