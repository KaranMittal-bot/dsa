#include<iostream>
using namespace std;    

class A{
    public:
    void funcA(){
        cout<<"funcA of class A"<<endl;
    }
};

class B: public A{
    public:
    void funcB(){
        cout<<"funcB of class B"<<endl;
    }
};
                                                             //  HYBRID INHERITANCE
                                                //  combination of more than one type of inheritance
class C: public A{
    public:
    void funcC(){
        cout<<"funcC of class C"<<endl;
    }
};

class D: public B, public C{
    public:
    void funcD(){
        cout<<"funcD of class D"<<endl;
    }
};

int main(){

    D d;
    d.funcB();
    d.funcC();
    d.funcD();     

    return 0;
}