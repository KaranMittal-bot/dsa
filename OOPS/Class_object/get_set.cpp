#include<iostream>
using namespace std;

class Car {
private:
    int speed;

public:
    void setSpeed(int s) { //setter method
        if(s > 0) {
            speed = s;
        }
        else {
            speed = 0;
        }   
    }

    int getSpeed() {//getter method
        return speed;
    }
};

int main() {
    
    Car obj;
    obj.setSpeed(430);

    cout << "Speed is: " << obj.getSpeed() << endl;

    return 0;
}