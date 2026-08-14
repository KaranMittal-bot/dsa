#include<iostream>
using namespace std;

int main(){
    cout<<(7<<2)<<endl;   // 7 in binary : 0000 0111
                                    // after left shift by 2 : 0001 1100 = 28
    cout<<(28>>2)<<endl;  // 28 in binary : 0001 1100
                                    // after right shift by 2 : 0000 0111 = 7
}