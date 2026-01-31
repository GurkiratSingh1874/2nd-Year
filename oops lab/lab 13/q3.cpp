#include <iostream>
using namespace std;

class Shape {
public:
    // Pure virtual function
    virtual double area() const = 0; 


    virtual ~Shape() {}
};


class Circle : public Shape {
private:
    double radius;

public:
    
    Circle(double r) : radius(r) {}

    
    double area() const  override {
        return 3.14 * radius * radius; 
    }
};


class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    
    Rectangle(double w, double h) : width(w), height(h) {}

    
    double area() const override {
        return width * height; 
    }
};

int main() {
    
    Shape* circle = new Circle(5.0);
    cout << "Area of Circle: " << circle->area() << endl;

    
    Shape* rectangle = new Rectangle(4.0, 6.0);
    cout << "Area of Rectangle: " << rectangle->area() << endl;

    
    delete circle;
    delete rectangle;

    return 0;
}