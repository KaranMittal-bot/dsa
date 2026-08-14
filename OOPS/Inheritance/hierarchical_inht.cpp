#include<iostream>
using namespace std;

class parent{
    public:
    void display(){
        cout<<"This is parent class"<<endl;
    }
};

class child1: public parent{
    public:
    void show(){
        cout<<"This is child1 class"<<endl;
    }
};
                                                                        //HIERARCHICAL INHERITANCE
                                                                    // more than one child class can inherit
class child2: public parent{
    public:
    void show(){
        cout<<"This is child2 class"<<endl;
    }
};
int main(){
    child1 c1;
    c1.display();
    c1.show();

    child2 c2;
    c2.display();
    c2.show();
    
    return 0;
}