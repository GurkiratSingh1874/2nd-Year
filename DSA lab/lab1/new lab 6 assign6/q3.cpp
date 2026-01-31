#include <iostream>
#include <string>

using namespace std;

bool isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/';
}

bool isDigit(char c) {
    if (c >= '0' && c <= '9') {
        return true;
    }
    return false;
}

void verifyExpression(string expression) {
    int length = expression.length();
    int tokenCount = 0;
    int operatorCount = 0;

    for (int i = 0; i < length; i++) {
        if (expression[i] == ' ') {
            tokenCount++;
        }
    }
    tokenCount++; 

    

    
    if (isOperator(expression[0])) {
        for (int i = 0; i < length; i++) {
            if (isOperator(expression[i])) {
                operatorCount++;
            }
        }
        if (operatorCount > 1) {
            cout<< "Not a prefix expression"<<endl;
        }
        for (int i = 1; i < length; i++) {
            if (isOperator(expression[i])) {
                cout<< "Not a prefix expression"<<endl;
            }
        }
        cout<< "Prefix expression"<<endl;
    }

    
}

int main() {
    string expression;
    cout << "Enter an expression: ";
    getline(cin, expression);
    verifyExpression(expression);
    return 0;
}