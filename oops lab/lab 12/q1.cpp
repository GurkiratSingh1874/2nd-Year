#include<iostream>
#include<string>
#include<cstring>
using namespace std;

class String{
    string s;
    public:
        String(){}
        String(string str){
            s=str;
        }
        String(char* a){
            s=a;
        }

        void show(){
            cout<< s <<endl;
        }

        operator const char*(){
            const char* name=s.c_str();
            return name;
        }

};

int main(){
    char* name="gurkirat";
    cout<<"char* string:"<< name <<endl;

    String s1=name;
    cout<<"char* converted to string:";
    s1.show();

    cout<<endl;

    String s2("singh");
    cout<<"string object:"<<endl;
    s2.show();
}