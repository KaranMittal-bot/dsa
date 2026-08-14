#include<iostream>
using namespace std;

class parent{
    public:
    void func1(){
        cout<<"func1 of parent class"<<endl;
    }
};

class child1: public parent{
    public:
    void func2(){
        cout<<"func2 of child1 class"<<endl;
    }
};
                                                                      //MULTILEVEL INHERITANCE  
                                                            // a child class can inherit from a derived class                                      
class child2: public child1{
    public:
    void func3(){
        cout<<"func3 of child2 class"<<endl;
    }
};

int main(){
    child2 c;
    c.func1();
    c.func2();
    c.func3();
    return 0;
}