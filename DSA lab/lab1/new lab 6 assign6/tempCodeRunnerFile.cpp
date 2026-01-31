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

int evaluate(string exp){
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
                if(val1==0){
                    cout<<"0 devision error"<<endl;
                    return -1;
                }
                else{
                st.push(val2 / val1);
                break;
                }
            }
        }
    }

    return st.top();
}
    


int main(){
    
    string expression;
    cout << "Enter an expression: ";
    getline(cin, expression);
    cout<<"result is:"<<evaluate(expression)<<endl;

} 