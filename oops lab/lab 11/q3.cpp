#include <iostream>
using namespace std;

class Time {
private:
    int hours;   
    int minutes; 
    int seconds; 

public:
    
    Time(int totalSeconds) {
        seconds = totalSeconds % 60; 
        minutes = (totalSeconds / 60) % 60; 
        hours = minutes/60; 
    }

    
    operator int() const {
        return (hours * 3600) + (minutes * 60) + seconds; // Convert to total seconds
    }

    
    void display() const {
        cout << "Time: " << hours << " hours, " << minutes << " minutes, " << seconds << " seconds" << endl;
    }
};

int main() {
    int totalSeconds;

    
    cout << "Enter the total number of seconds: ";
    cin >> totalSeconds;

    
    Time timeObj = totalSeconds; 

    
    timeObj.display();

    return 0;
}