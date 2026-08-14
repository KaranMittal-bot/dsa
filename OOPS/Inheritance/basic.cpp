#include<iostream>
using namespace std;

class Parent{
//    private members of parent class are not accessible to child class
    private: 
    int age;
//    public members of parent class are accessible to child class and main()
    public:
    string color;

    void speak(){
        cout<<"speaks"<<endl;
    }
    protected:
    //   protected members of parent class are accessible to child class but not main()
    void walk(){
        cout<<"walks"<<endl;
    }
};

class Child : public Parent{
//    child accessing parent class members
    public: 
    string toy;
    void play(){
        cout<<"plays"<<endl;
    }
};
int main(){

    Child c;
    c.color = "brown";
    c.speak();
    //c.walk();        //error: 'walk' is a protected member of 'Parent'
    c.play();

    return 0;
}