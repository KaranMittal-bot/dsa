#include<iostream>
using namespace std;

class parent{
    public:
    void display(){
        cout<<"This is parent class"<<endl;
    }
};
                                                                    //SINGLE INHERITANCE
                                                    // a child class can inherit from only one base class
class child: public parent{
    public:
    void show(){
        cout<<"This is child class"<<endl;
    }
};

int main(){
    child c;
    c.display();
    c.show();
    return 0;
}