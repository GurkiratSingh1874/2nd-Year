#include <iostream>
#include <string>
using namespace std;


class Worker {
protected:
    string name;
    int age;

public:
    
    void get() {
        cout << "Enter worker's name: ";
        cin >> name;
        cout << "Enter worker's age: ";
        cin >> age;
    }

    
    void show() const {
        cout << "Worker's Name: " << name << endl;
        cout << "Worker's Age: " << age << endl;
    }
};


class Manager : public Worker {
protected:
    int numWorkers; 

public:
    
    void get() {
        Worker::get(); 
        cout << "Enter number of workers under manager: ";
        cin >> numWorkers;
    }

    
    void show() const  {
        Worker::show(); 
        cout << "Number of workers under manager: " << numWorkers << endl;
    }
};

// Derived class CEO (inherits from Manager)
class CEO : public Manager {
private:
    int numManagers; 

public:
    
    void get() {
        Manager::get(); 
        cout << "Enter number of managers under CEO: ";
        cin >> numManagers;
    }

   
    void show() const {
        Manager::show(); 
        cout << "Number of managers under CEO: " << numManagers << endl;
    }
};

int main() {
    CEO ceo;

    
    ceo.get();

    
    ceo.show();

    return 0;
}
