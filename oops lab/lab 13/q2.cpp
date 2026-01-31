#include <iostream>
using namespace std;

class Shape {
protected:
    double x; 
    double y; 

public:
    
    void get_data() {
        cout << "Enter the first dimension (x): ";
        cin >> x;
        cout << "Enter the second dimension (y): ";
        cin >> y;
    }

    
    virtual void display_area() {
        cout << "Area of shape is not defined." << endl;
    }

};


class Rectangle : public Shape {
public:
    
    void display_area() override {
        double area = x * y;
        cout << "Area of Rectangle = " << area << endl;
    }
};


class Triangle : public Shape {
public:
    
    void display_area() override {
        double area = 0.5 * x * y;
        cout << "Area of Triangle = " << area << endl;
    }
};

int main() {
    int choice;
    Shape* shape = NULL;

    cout << "Choose a shape to calculate area:\n";
    cout << "1. Rectangle\n";
    cout << "2. Triangle\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        shape = new Rectangle();
    } else if (choice == 2) {
        shape = new Triangle();
    } else {
        cout << "Invalid choice!" << endl;
        return 1;
    }

    
    shape->get_data();
    shape->display_area();

    delete shape;

    return 0;
}