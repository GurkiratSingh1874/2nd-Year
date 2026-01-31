#include<iostream>
using namespace std;


#include<conio.h>
#include<process.h>
class Error{};
void My_Unexpected()
{ cout << "\n In My Unexpected Function";
cout << "\n Program Terminating Abnormally";
getch();

exit(1);

}



void Func() throw(int){
cout << "\n Throwing Exception of class Error Type";
throw Error();
}
void main(){
set_unexpected(My_Unexpected);
try
{
    Func();
}
catch( ... ){
cout << "\n Caught an Exception";
}


cout << "\n EXITING MAIN()";




}