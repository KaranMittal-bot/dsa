#include<iostream>
using namespace std;

class parent1{
    public:
    void func1(){
        cout<<"func1 of parent1 class"<<endl;
    }
};

class parent2{
    public:
    void func2(){
        cout<<"func2 of parent2 class"<<endl;
    }
};
                                                                    //MULTIPLE INHERITANCE                                         
                                                // A child class can inherit from more than one base class
class child: public parent1, public parent2{
    public:
    void func3(){
        cout<<"func3 of child class"<<endl;
    }
};

int main(){
    child c;
    c.func1();  
    c.func2();  
    c.func3();
    
    return 0;
}