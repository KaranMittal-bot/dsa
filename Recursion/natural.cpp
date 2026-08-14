#include<iostream>
using namespace std;

int sum(int n){
    if(n==0 || n==1){ // base case
        return 1;
    }
    return n + sum(n-1); // recursive case
}

int main(){
    cout << "Sum of first 4 natural numbers is " << sum(4) << endl;
    return 0;
}