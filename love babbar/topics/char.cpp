#include<iostream>
using namespace std;
void rev(char var[],int n){
    int s=0;
    int e=n-1;
    while(s<e){
        swap(var[s++],var[e--]);
    }
}
int len(char var[]){
    int count=0;
    for(int i=0;var[i]!='\0';i++){
        
        count++;
    }
    return count;
}
int main(){
    char var[30];
    cout<<"enter the string"<<endl;
    cin>>var;
    int n=len(var);

    cout<<"length of character is "<<n<<endl;
    rev(var,8);

    cout<<"reversed string is ";
    cout<<var<<endl;

    return 0;
}

/*for converting uppercase to lower case
    temp= char-'A' + 'a'
   return temp  */
