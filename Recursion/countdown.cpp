//program to demonstrate a simple countdown of blast using recursion 

#include<iostream>
using namespace std;

void countdown(int n){
    if (n==0){  // base case
        cout<<"Blast off!"<<endl;
        return;
    }
    cout<<n<<endl;
    countdown(n-1); //recursive case
}

int main(){
    int n;
    countdown(10);
    return 0;
}
