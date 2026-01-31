#include<iostream>
#include<stack>
#include<string>
using namespace std;

void deleteduplicate(string exp){
    stack<char>st;
    string out=" ";
    int length=exp.length();
    

    for ( int i=0 ; i <length  ; i++){
        
        char c=exp[i];

        if(i==0){
            st.push(exp[i]);
        }
        
        else{

            
            char top=st.top();

            if(c!=top){
                st.push(exp[i]);
            }
            else{
                continue;
            }
        }

    }


    cout<<"fileter expression is:"<<endl;

    for(int i=0;i<st.size();i++){
        cout<<st.top();
        st.pop();
    }

   

    
}

int main(){
    string expression;
    cout << "Enter an expression: ";
    getline(cin, expression);

    deleteduplicate(expression);
    
}

