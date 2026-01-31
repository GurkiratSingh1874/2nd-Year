#include<iostream>
using namespace std;

class matrix{
    int mat[10][10];
    int size;

    public:
    matrix(){
        for (int i=0; i<10;i++){
            for(int j=0;j<10;j++){
                mat[i][j]=0;
                
            }
        }

        size=0;
    }

    matrix(int n){
        size=n;

        cout<<"enter the elements"<<endl;

        for(int i=0 ;i<size;i++){
            for(int j=0;j<size;j++){
                cin>>mat[i][j];
            }
        }
    }

    void get_data(){
        for(int i=0;i<size;i++){
            for(int j=0;j<size;j++){
                cout<<mat[i][j]<<" ";
                
            }
            cout<<"\n";
        }
    }

    matrix operator+(matrix& A){
        matrix temp;
        temp.size=size;
        for(int i=0;i<size;i++){
            for(int j=0;j<size;j++){
                temp.mat[i][j]=mat[i][j]+A.mat[i][j];
            }
        }
        return temp;
    }

     matrix operator-(matrix& A){
        matrix temp;
        temp.size=size;
        for(int i=0;i<size;i++){
            for(int j=0;j<size;j++){
                temp.mat[i][j]=mat[i][j]-A.mat[i][j];
            }
        }
        return temp;
    }

};

int main(){
    int n;
    cout<<"enter the size of matrix"<<endl;
    cin>>n;

    matrix A1(n),A2(n),A3,A4;

    A3=A1+A2;
    A4=A1-A2;


    cout<<"resultant matrix is :: addition:"<<endl;

    A3.get_data();

    cout<<"subtraction :: "<<endl;
    A4.get_data();
    
    return 0;
}