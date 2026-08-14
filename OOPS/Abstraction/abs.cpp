#include<iostream>
using namespace std;

class car{
    void engine(){
        cout<<"Engine starts.."; //abstract function
    }

    public:

        void start(){
            cout<<"Car started..";
        }

        void stop(){
            cout<<"Car stops..";
        }
};

int main(){

    car c1;
    c1.start();
    return 0;
}