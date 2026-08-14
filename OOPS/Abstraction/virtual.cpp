#include<iostream>
using namespace std;

class shape{
    public:

        virtual void draw()=0; 
        // a pure virtual open function
};

class circle: public shape{
    public:
        void draw() override{ //accessing the virtual function
            cout<<"Draws a circle..";
        }
};

int main(){

    shape* s1 = new circle();

    s1-> draw();
    return 0;
}
