#include<iostream>
#include<vector>
using namespace std;

int ways(int row, int col, int n , int m){

    if(row==n-1 && col==m-1){ //basecase
        return 1;
    }

    if(col>=m || row>=n){
        return 0;
    }

    return ways(row , col+1, n , m) + ways(row+1, col, n, m);//recursive
}
int main(){

    string ans="";

    cout<<"Ways = "<<ways(0, 0 , 5 , 4);
    return 0;

}