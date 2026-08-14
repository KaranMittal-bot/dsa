#include<iostream>
using namespace std;

void print(int n){
    if(n == 0){ // base case
        cout<<"0";
        return;
    }
    cout << n << " "; // print current number
    print(n - 1); // recursive case
}

int main(){
    
    print(0);

    return 0;
}