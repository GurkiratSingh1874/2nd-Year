#include <iostream>
#include <string>
using namespace std;

// Base class Worker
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
private:
    int numWorkers; 

public:
    
    void get() {
        Worker::get(); 
        cout << "Enter number of workers under manager: ";
        cin >> numWorkers;
    }

    
    void show()  {
        Worker::show(); 
        cout << "Number of workers under manager: " << numWorkers << endl;
    }
};

int main() {
    Manager manager;

    
    manager.get();

    
    manager.show();

    return 0;
}
