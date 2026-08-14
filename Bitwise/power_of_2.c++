#include<iostream>

using namespace std;

int main(){
    int num, i;
    cout<<"Enter a number: ";
    cin>>num;
    
    for(i=0; i<32; i++){
        if(num == (1 << i)){
            cout<<num<<" is a power of 2."<<endl;
            break;
        }
        else{
            cout<<num<<" is not a power of 2."<<endl;
            break;
        }
    }

    return 0;
}