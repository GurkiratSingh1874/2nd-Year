#include<iostream>
#include<string.h>
using namespace std;
class String{
    private:
        char* data;
        int length;

    public:

        String() : data(), length(0) {}

        String(char *ch){
            length = strlen(ch);
            data = new char[length + 1];
            strcpy(data, ch);
        }

        
        ~String() {
            delete[] data;
        }

        String& operator=(const String& other) {
            if (this != &other) {
                delete[] data;
                length = other.length;
                data = new char[length + 1];
                strcpy(data, other.data);
            }
            return *this;
    }

        String operator+(const String& other) {
            String result;
            result.length = length + other.length;
            result.data = new char[result.length + 1];
            strcpy(result.data, data);
            strcat(result.data, other.data);
            return result;
       }

       friend ostream& operator<<(ostream& os, const String& str) {
        os << str.data;
        return os;
    }
};

int  main(){

    String s1;
    String s2("Well done!");
    String s3("gurkirat");

    String s4 = s2+s3;

    cout<<"s4:"<<s4;


    
}
















