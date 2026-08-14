#include<iostream>
using namespace std;

class Car{
public:
    string brand;
    int speed;

    void display(){
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

int main()
{
    Car c1;
    c1.brand = "BMW";
    c1.speed = 430;
    c1.display();
    return 0;
}