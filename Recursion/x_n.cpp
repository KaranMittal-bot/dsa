#include<iostream>
using namespace std;

int x_n(int x, int n){
    if(n == 0){
        return 1 ; // base case
    }
    return x * x_n(x, n-1);//recursive case
}

int main(){

    cout<<"The answer : "<<x_n(2,10)<<endl;
    return 0;
    
}