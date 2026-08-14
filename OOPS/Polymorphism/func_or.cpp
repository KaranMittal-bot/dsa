#include<iostream>
using namespace std;

class parent{
    public:
    void show(){
        cout<<"Parent class show function called"<<endl;
    }
};

                                                            // Function Overloading
class child: public parent{
    public:
    void show(){
        cout<<"Child class show function called"<<endl;
    }
};

int main(){
    child c;
    c.show();
    return 0;
}