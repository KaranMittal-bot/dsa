#include<iostream>
#include<string>
using namespace std;

class A{
    string secret = "secret function ()";
    friend void revealSecret(A& a); //making function revealSecret a friend of class A
};

void revealSecret(A& a){ //friend function definition
    cout << "The secret is: " << a.secret;
}


int main(){
    A a;
   revealSecret(a); //calling the friend function which accesses private member of class A
    return 0;
}
  