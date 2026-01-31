#include<iostream>
#include<stack>
#include<string>
using namespace std;
bool isDigit(char c) {
    if (c >= '0' && c <= '9') {
        return true;
    }
    return false;
}

void evaluate(string exp){
    stack<int>st;
    int length=exp.length();
    for(int i=0;i<length;i++){
        if (isdigit(exp[i])){
            st.push(exp[i] - '0');
        } 

        else {
            int val1 = st.top();
            st.pop();
            int val2 = st.top();
            st.pop();
            switch (exp[i]) {
            case '+':
                st.push(val2 + val1);
                break;
            case '-':
                st.push(val2 - val1);
                break;
            case '*':
                st.push(val2 * val1);
                break;
            case '/':
                
                
                st.push(val2 / val1);
                break;
                
            }
        }
    }

    if(!st.empty()){
        cout<<"it is a postfix expression"<<endl;

    }
    else{
        cout<<"not a postfix expression"<<endl;
    }
}
    


int main(){
    
    string expression;
    cout << "Enter an expression: ";
    getline(cin, expression);
    evaluate(expression);

} 