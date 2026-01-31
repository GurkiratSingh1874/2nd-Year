#include <iostream>
using namespace std;
class TIME {
private:
    int hours;
    int minutes;

public:
    void setTime(int h, int m) {
        hours = h;
        minutes = m;
    }

    void addTimes(TIME t1, TIME t2) {
        int totalMinutes = t1.minutes + t2.minutes;
        int totalHours = t1.hours + t2.hours;

        if (totalMinutes >= 60) {
            totalHours += totalMinutes / 60;
            totalMinutes %= 60;
        }

        hours = totalHours;
        minutes = totalMinutes;
    }

    void displayTime() {
        cout <<"Time - "<<hours << ":" << minutes << endl;
    }
};

int main() {
    TIME t1, t2, t3;

    t1.setTime(5, 50);
    t2.setTime(7, 20);

    t3.addTimes(t1, t2);

    t1.displayTime();
    t2.displayTime();
    t3.displayTime();

    return 0;
}