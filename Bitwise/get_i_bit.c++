#include<iostream>

using namespace std;

int main(){
    int num, i;
    cout<<"Enter a number: ";
    cin>>num;
    cout<<"Enter the bit position to check (0-indexed): ";
    cin>>i;

    if(num & (1 << i)){
        cout<<"The "<<i<<"th bit is set (1)."<<endl;
    }else{
        cout<<"The "<<i<<"th bit is not set (0)."<<endl;
    }

    return 0;
}