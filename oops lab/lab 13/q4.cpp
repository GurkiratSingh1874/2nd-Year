#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    const int MAX_STUDENTS = 100; 
    string names[MAX_STUDENTS];
    int rollNumbers[MAX_STUDENTS];
    int numberOfStudents;

    cout << "Enter the number of students : ";
    cin >> numberOfStudents;
   
    for (int i = 0; i < numberOfStudents; ++i) {
        cout << "Enter name of student " << (i + 1) << ": ";
        cin >> ws; 
        getline(cin, names[i]); 
        cout << "Enter roll number of student " << (i + 1) << ": ";
        cin >> rollNumbers[i];
    }

    
    ofstream outFile("students.txt");
    if (!outFile) {
        cerr << "Error opening file for writing!" << endl;
        return 1;
    }

    for (int i = 0; i < numberOfStudents; ++i) {
        outFile << names[i] << "," << rollNumbers[i] << endl;
    }
    outFile.close();

    
    ifstream inFile("students.txt");
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    string line;
    cout << "Contents of the file:" << endl;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    return 0;
}