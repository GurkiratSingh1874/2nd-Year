#include <iostream>
#include <string>
#include <stack>

using namespace std;

int precedence(char c) {
    if (c == '+' || c == '-') {
        return 1;
    } else if (c == '*' || c == '/') {
        return 2;
    } else {
        return 0;
    }
}

string infixToPostfix(string infixExpression) {
    stack<char> operatorStack;
    string postfixExpression = "";

    for (int i = 0; i < infixExpression.length(); i++) {
        char c = infixExpression[i];

       
        if ((c >= '0' && c <= '9')|| (c>='A' && c<='Z')) {
            postfixExpression += c;
        }
        
        else if (c == '+' || c == '-' || c == '*' || c == '/' ) {
            while (!operatorStack.empty() && precedence(operatorStack.top()) >= precedence(c)) {
                postfixExpression += operatorStack.top();
                operatorStack.pop();
            }
            operatorStack.push(c);
        }
        
        else if (c == '(') {
            operatorStack.push(c);
        }
        
        else if (c == ')') {
            while (!operatorStack.empty() && operatorStack.top() != '(') {
                postfixExpression += operatorStack.top();
                operatorStack.pop();
            }
            if (!operatorStack.empty() && operatorStack.top() == '(') {
                operatorStack.pop();
            }
        }
    }

    
    while (!operatorStack.empty()) {
        postfixExpression += operatorStack.top();
        operatorStack.pop();
    }

    return postfixExpression;
}



int main() {
    string infixExpression;
    cout << "Enter an infix expression: ";
    getline(cin, infixExpression);

    string postfixExpression = infixToPostfix(infixExpression);
    cout << "Postfix expression: " << postfixExpression << endl;

    return 0;
}