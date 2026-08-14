#include<iostream>
using namespace std;

class car{
    private: 

    int brand;
    int speed;

    public:
    car(){ // constructor
        cout<<"Constructor called"<<endl;
    }

    void setData(int b, int s){
        brand = b;
        speed = s;
    }

    void displayData(){
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << endl;
    }
};

int main(){
    car c1; // constructor is called automaticallyN
    c1.setData(101, 430);
    c1.displayData();
    return 0;
}