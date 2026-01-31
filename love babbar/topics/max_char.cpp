#include<iostream>
using namespace std;
char getmxichar(string s){
    int arr[26]={0};
    // array of occurence of characters
    for(int i=0;i<s.length();i++){
        char ch=s[i];

        int number=0;
        if(ch>='a' && ch<='z'){
            number=ch-'a';            //for lower case
        }
        else{
            number=ch-'A';            //for upper case
        }
        arr[number]++;

    }
    // finding maximum occuring character
    int maxi=-1,ans=0;
    for (int i=0;i<26;i++){
        if(maxi<arr[i]){
            ans=i;
            maxi=arr[i];
        }
    }
    char finalans='a'+ans;
    return finalans;

}
int main(){
    string s;
    cout<<"enter the string"<<endl;
    cin>>s;

    cout<<"maximum char is "<<getmxichar(s)<<endl;

    return 0;

}