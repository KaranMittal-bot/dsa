#include<iostream>
using namespace std;

int updateIthBit(int n, int i, int v){

    if(v<0 || v>1){
        cout<<"Invalid value of v"<<endl;
        return -1;
    }
    if(v==0){
        int mask = ~(1<<i);
        return n & mask;
    }else{
        int mask = (1<<i);
        return n | mask;
    }
}

int main(){
    int n, i, v;
    cout<<"Enter n, i and v: ";
    cin>>n>>i>>v;
    cout<<updateIthBit(n, i, v)<<endl;
    return 0;
}