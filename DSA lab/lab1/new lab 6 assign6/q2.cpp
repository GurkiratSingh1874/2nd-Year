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


    // Check for infix
    int operatorIndex = -1;
    for (int i = 0; i < length; i++) {
        if (isOperator(expression[i])) {
            operatorIndex = i;
            break;
        }
    }
    if (operatorIndex == -1) {
        cout<< "Not an infix expression"<<endl;
        return;
    }
    if (operatorIndex == 0 || operatorIndex == length - 1) {
        cout<< "Not an infix expression"<<endl;
        return;
    }
    for (int i = 0; i < operatorIndex; i++) {
        if (expression[i] != ' ' && !isDigit(expression[i])) {
            cout<< "Not an infix expression"<<endl;
            return;
        }
    }
    for (int i = operatorIndex + 1; i < length; i++) {
        if (expression[i] != ' ' && !isDigit(expression[i])) {
            cout<< "Not an infix expression"<<endl;
            return;
        }
    }
    cout<< "It Is An Infix expression"<<endl;
}

int main() {
    string expression;
    cout << "Enter an expression: ";
    getline(cin, expression);
    verifyExpression(expression);
    return 0;
}