#include<iostream>
using namespace std;
class Car {
    private:

        string b;
        int s;

    public:

        void set(string b , int s){
            cout<<"this pointer is being used in this "<<endl;
            this->b = b; // this pointer is used to refer to the current object
            this->s = s;
        }

        void get() {
            cout << "Brand: " << b << endl;
            cout << "Speed: " << s << endl;
        }
};
int main(){
    Car obj;
    obj.set("BMW", 430);
    obj.get();
    return 0;
}