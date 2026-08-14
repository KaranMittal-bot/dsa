#include<iostream>

using namespace std;

int main(){
    int num, i;
    cout<<"Enter a number: ";
    cin>>num;
    cout<<"Enter the bit position to change (0-indexed): ";
    cin>>i;

    int bitmask= 1<<i;
    int new_num= num & ~bitmask;

    cout<<"Number after clearing the "<<i<<"th bit: "<<new_num<<endl;

    return 0;
}