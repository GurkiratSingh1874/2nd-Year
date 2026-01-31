
#include<iostream>
using namespace std;
class DB;

class DM {
private:
    int metres;
    int centimetres;
public:
    DM(int m = 0, int cm = 0) : metres(m), centimetres(cm) {}

    void display() {
        cout << metres << " metres " << centimetres << " centimetres" << endl;
    }

    int getMetres() { return metres; } 
    int getCentimetres() { return centimetres; } 

    friend DM add(DM, DB);
};

class DB {
private:
    int feet;
    int inches;
public:
    DB(int f = 0, int i = 0) : feet(f), inches(i) {}

    void display() {
       cout << feet << " feet " << inches << " inches" << endl;
    }

    friend DM add(DM, DB); 
};

DM add(DM dm, DB db) {

    // Convert DB to DM
    int totalCentimetres = db.feet * 30.48 * 100 + db.inches * 2.54 * 100;
    int metres = totalCentimetres / 100;
    int centimetres = totalCentimetres % 100;

    // Add DM and converted DB
    metres += dm.meters; 
    centimetres += dm.centimeters; 
    if (centimetres >= 100) {
        metres += centimetres / 100;
        centimetres %= 100;
    }

    return DM(metres, centimetres);
}




int main() {
    DM dm1(5, 50); // 5 metres 50 centimetres
    DB db1(3, 6); // 3 feet 6 inches

    cout << "DM1: ";
    dm1.display();
    cout << "DB1: ";
    db1.display();

    DM result = add(dm1, db1);
    cout << "Result (in metres and centimetres): ";
    result.display();

    return 0;
}