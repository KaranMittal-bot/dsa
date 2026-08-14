#include <iostream>
using namespace std;

int main(){
    int a = 5;      // in binary : 0101
    int b = 3;      // in binary : 0011

    cout<<"Bitwise AND : "<<(a & b)<<endl;       // 0101 & 0011 = 0001 = 1
    cout<<"Bitwise OR : "<<(a | b)<<endl;        // 0101 | 0011 = 0111 = 7
    cout<<"Bitwise XOR : "<<(a ^ b)<<endl;       // 0101 ^ 0011 = 0110 = 6
    cout<<"Bitwise NOT : "<<(~a)<<endl;          // ~0101 = 1010 = -6 (in two's complement form)
    cout<<"Left Shift : "<<(a << 1)<<endl;       // 0101 << 1 = 1010 = 10 (shifts bits to left, adds 0 at right)
    cout<<"Right Shift : "<<(a >> 1)<<endl;      // 0101 >> 1 = 0010 = 2 (shifts bits to right, removes rightmost bit)

    return 0;
}