#include<iostream>
#include <vector>
using namespace std;

class Vector{
    public:

        vector<float> vec;

        // a. To create a vector
       Vector(int size) :vec(size, 0.0f){}

        void createVector(){
            cout<<"enter the values"<<endl;
            for(int i=0;i<vec.size();i++){
                cin>>vec[i];
            }
        }

        void modify( int pos , float ele){

            vec[pos]=ele;

        }

        void multiply( int val){
            for(int i=0;i<vec.size();i++){
                vec[i]=vec[i]*val;
            }
        }

        void display(){
            cout<<"vector is: "<<endl;
            for(int i=0;i<vec.size();i++){
                cout<<vec[i]<<" ";
            }
            cout<<endl;
        }


};

int main(){

    

    Vector v(5); 

    v.createVector();
    v.display();

    v.modify(2,0.5);
    v.multiply(5);

    v.display();

    
    void (Vector::*displayFunc)() = &Vector::display;
    (v.*displayFunc)();


    
    return 0;
}






