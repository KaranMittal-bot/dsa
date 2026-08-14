#include<iostream>
using namespace std;

int main(){
    
    int a=10;

    int *ptr1 = &a;
    int **ptr2 = &ptr1;//pointer to pointer, which points to an existing pointer

    cout<<&a<<endl<<ptr1<<endl<<&ptr1<<endl<<ptr2<<endl<<&ptr2<<endl;

    int *ptr3=NULL;//A NULL pointer which does not point to any location

    cout<<ptr3;//null cannot be dereferenced

    return 0;   
}