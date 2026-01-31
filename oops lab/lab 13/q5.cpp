#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string sourceFileName, destinationFileName;
    ifstream sourceFile;
    ofstream destinationFile;


    cout << "Enter the source file name: ";
    cin >> sourceFileName;
    cout << "Enter the destination file name: ";
    cin >> destinationFileName;

    
    sourceFile.open(sourceFileName);
    if (!sourceFile) {
        cerr << "Error opening source file!" << endl;
        return 1;
    }

    
    destinationFile.open(destinationFileName, ios::app);
    if (!destinationFile) {
        cerr << "Error opening destination file!" << endl;
        return 1;
    }

    string line;
    int lineNumber = 1;

    
    while (getline(sourceFile, line)) {
        destinationFile << lineNumber << ": " << line << endl;
        lineNumber++;
    }

    sourceFile.close();
    destinationFile.close();

    cout << "File copied successfully with line numbers added." << endl;

    return 0;
}