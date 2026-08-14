#include<iostream>
#include<string>
using namespace std;

class car{
    public:

        string name;
        string color;

        car(string name, string color){ //parameterized constructor
            this->name=name;
            this->color=color;
        }

        car(car &obj){ // custom copy constructor
            cout<<"Copying..."<<endl;
            name=obj.name;
            color=obj.color;
        }

};

int main(){
    car c1("NEXA","gray");
    car c2(c1); //default copy constructor

    cout<<c2.name<<endl<<c2.color;
    return 0;
}