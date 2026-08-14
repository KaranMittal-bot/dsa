#include<iostream>
#include<string>
using namespace std;

class A{
    string secret = "secret data";
    friend class B; //making class B a friend of class A
};

class B{
public:
    void revealSecret(A& a){ //making an object of class A as parameter
        cout << "The secret is: " << a.secret;
    }
};

int main(){
    A a;
    B b;
    b.revealSecret(a); //calling the function of class B which accesses private member of class A
    return 0;
}
  