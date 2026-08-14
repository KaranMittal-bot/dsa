#include<iostream>
using namespace std;

int main() {
    int a=10 ;
    int *b=&a; //b is holding the address of a

    cout<<b<<endl;    //printing a's address
    cout<<*b<<endl;   //printing value of at a's address

    return 0;
}