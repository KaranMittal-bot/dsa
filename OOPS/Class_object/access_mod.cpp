#include<iostream>
using namespace std;

class access{
    private: //data members & methods are accessible only within the class

    int a = 10;

    public: //data members & methods are accessible from outside the class

    int speed;
    void display(){
        cout << "Private a: " << a << endl;
        cout << "Public speed: " << speed << endl;
        cout<<"Protected members are not accessible here , will learn in Inheritance chapter"<<endl;
    }

    protected: //data members & methods are accessible within the class and derived class
};

int main()
{
    access obj;

    obj.speed = 430; // Accessible
    obj.display(); // Accessible
    return 0;
}