#include <iostream>
#include <string>
#include <stack>

using namespace std;

string postfixToInfix(string postfixExpression) {
    stack<string> st;

    for (int i = 0; i < postfixExpression.length(); i++) {
        char c = postfixExpression[i];

       
        if ((c >= '0' && c <= '9') || (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            string operand(1, c);
            st.push(operand);
        }
       
        else if (c == '+' || c == '-' || c == '*' || c == '/') {
            string operand2 = st.top();
            st.pop();
            string operand1 = st.top();
            st.pop();

            string infixExpression = "(" + operand1 + c + operand2 + ")";
            st.push(infixExpression);
        }
    }

    return st.top();
}

int main() {
    string postfixExpression;
    cout << "Enter a postfix expression: ";
    getline(cin, postfixExpression);

    string infixExpression = postfixToInfix(postfixExpression);
    cout << "Infix expression: " << infixExpression << endl;

    return 0;
}