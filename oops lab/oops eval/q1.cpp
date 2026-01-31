#include <iostream>
#include <iomanip>
#include <string>


using namespace std;


int main() {
    const int MAX_ITEMS = 100;
    string names[MAX_ITEMS];
    int codes[MAX_ITEMS];
    double costs[MAX_ITEMS];
    int numberOfItems;


    cout << "Enter the number of items : ";
    cin >> numberOfItems;


   
    if (numberOfItems < 1 || numberOfItems > MAX_ITEMS) {
        cout << "Invalid number of items!" << endl;
        return 1;
    }


   
    for (int i = 0; i < numberOfItems; ++i) {
        cout << "Enter name of item " << (i + 1) << ": ";
        cin >> ws;
        getline(cin, names[i]);
        cout << "Enter code of item " << (i + 1) << ": ";
        cin >> codes[i];
        cout << "Enter cost of item " << (i + 1) << ": ";
        cin >> costs[i];
    }


   
    cout << left << setw(15) << "Name" << setw(20) << "Code" << right << setw(10) << "Cost" << endl;
    cout << string(45, '-') << endl;


    for (int i = 0; i < numberOfItems; ++i) {
        cout << left << setw(15) << names[i]
             << setw(20) << codes[i]
             << right << setw(10) << fixed << setprecision(2) << costs[i] << endl;
    }


    return 0;
}
