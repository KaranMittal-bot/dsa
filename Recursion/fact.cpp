#include<iostream>
using namespace std;

int factorial(int n){
    if(n==0 || n==1){ // base case
        return 1;
    }
    return n * factorial(n-1); // recursive case
}

int main(){
    int n;
    cout << "Enter a number to find its factorial: ";
    cin >> n;
    cout << "Factorial of " << n << " is " << factorial(n) << endl;
    return 0;
}