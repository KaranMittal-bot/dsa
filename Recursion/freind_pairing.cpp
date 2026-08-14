//print the no of ways N freinds can be paired
#include<iostream>
using namespace std;

int freinds_pair(int n){
    if(n==0 || n==1 || n==2){ //base case
        return n;
    }

    return freinds_pair(n-1) + (n-1) * freinds_pair(n-2);//recursive case
}

int main(){
    
    cout<<"Ways = "<<freinds_pair(3)<<endl;//ans=4

    return 0;
}