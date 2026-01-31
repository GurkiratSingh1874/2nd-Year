#include <iostream>
using namespace std;

class Rectangle {
public:
  int length; 
  int width; 
  int area=0; 

  

  Rectangle getData(){
    cout<<"Length:"<<endl;
    cin>>length;

    cout<<"Breadth:"<<endl;
    cin>>width;
  }

  Rectangle calculateArea(Rectangle newRect) {
    
    newRect.area = newRect.length * newRect.width;
    return newRect;
  }
};

int main() {
 
  Rectangle rect,result;
  rect.getData();

  result = rect.calculateArea(rect);
  cout << "Area: " << result.area << endl;

  return 0;
}