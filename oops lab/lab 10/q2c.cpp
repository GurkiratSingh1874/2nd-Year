#include <iostream>
using namespace std;

class matrix
{
    int mat[10][10]; 
    int size;

public:
    // Default constructor
    matrix()
    {
        size = 0;
        for (int i = 0; i < 10; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                mat[i][j] = 0;
            }
        }
    }

    // Parameterized constructor
    matrix(int n)
    {
        size = n;
        cout << "Enter the elements:" << endl;
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                cin >> mat[i][j];
            }
        }
    }

    // Function to display the matrix
    void get_data() const
    {
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                cout << mat[i][j] << " ";
            }
            cout << "\n";
        }
    }

    // Overload addition operator (+)
    matrix operator+(const matrix &A) const
    {
        matrix temp(size); 
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                temp.mat[i][j] = mat[i][j] + A.mat[i][j];
            }
        }
        return temp;
    }

    // Overload subtraction operator (-)
    matrix operator-(const matrix &A) const
    {
        matrix temp(size); 
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                temp.mat[i][j] = mat[i][j] - A.mat[i][j];
            }
        }
        return temp;
    }

    // Overload assignment operator (=)
    matrix &operator=(const matrix &A)
    {
        if (this != &A)
        {                  // Check for self-assignment
            size = A.size; 
            for (int i = 0; i < size; i++)
            {
                for (int j = 0; j < size; j++)
                {
                    mat[i][j] = A.mat[i][j]; 
                }
            }
        }
        return *this; 
    }

    // Overload addition assignment operator (+=)
    matrix &operator+=(const matrix &A)
    {
        if (size != A.size)
        {
            cerr << "Matrix dimensions mismatch for addition!" << endl;
            return *this; 
        }
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                mat[i][j] += A.mat[i][j]; 
            }
        }
        return *this; 
    }

    // Overload subtraction assignment operator (-=)
    matrix &operator-=(const matrix &A)
    {
        if (size != A.size)
        {
            cerr << "Matrix dimensions mismatch for subtraction!" << endl;
            return *this; 
        }
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                mat[i][j] -= A.mat[i][j]; 
            }
        }
        return *this; 
    }
};

int main()
{
    int n;
    cout << "Enter the size of the matrix: ";
    cin >> n;

    matrix A1(n), A2(n), A3, A4;

    cout << "Matrix A1:" << endl;
    A1.get_data();

    cout << "Matrix A2:" << endl;
    A2.get_data();

    
    A3 = A1 + A2; // Addition
    A4 = A1 - A2; // Subtraction

    cout << "Resultant matrix from addition:" << endl;
    A3.get_data();

    cout << "Resultant matrix from subtraction:" << endl;
    A4.get_data();

    A3+=A1;
    cout<<"+=::"<<endl;
    A3.get_data();

}