#include<iostream>
#include<string>
using namespace std;

class car{
    public:

        string name;
        string color;
        int *mileage;

        car(string name, string color){ 
            this->name=name;
            this->color=color;
            mileage = new int; // dynamically allocate memory
            *mileage = 12; // assign a value
        }

        car(car &obj){ 
            name=obj.name;
            color=obj.color;
            mileage = obj.mileage; // shallow copy of the exiting object's pointer
        }

};

int main(){
    car c1("NEXA","gray");
    car c2(c1); 

    cout<<c2.name<<endl<<c2.color<<endl<<*c2.mileage<<endl;
    return 0;
}