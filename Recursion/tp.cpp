#include<iostream>
using namespace std;

int tiling(int n){
    if(n==0 || n==1){
        return 1; // base case
    }

    return tiling(n-1) + tiling(n-2);
}

int main(){
    int n=4;
    cout<<tiling(n)<<endl;
    return 0;
}