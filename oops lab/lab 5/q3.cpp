#include<iostream>
using namespace std;
extern int v;
void static_check()
{
    static int static_var=0;
    static_var++;
    cout<<" static variable "<<static_var<<endl;
}

void register_check()
{
    register int register_var=0;
    register_var++;
    cout<<"register variable "<<register_var<<endl;
}
int v=15;
int main()
{
    static_check();
    static_check();
    register_check();
    register_check();
    cout<<"Extern variable "<<v<<endl;
    return 0;

}

