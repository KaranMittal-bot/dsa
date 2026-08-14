// tower of hanoi
#include<cmath>
#include<iostream>
using namespace std;

void toh(int n, char src, char dst , char helper){
    if(n == 1){
        cout << "Move disk " << n << " from " << src << " to " << dst << endl;
        return;
    }

    toh(n-1, src, helper, dst);

    cout << "Move disk " << n << " from " << src << " to " << dst << endl;

    toh(n-1, helper, dst, src);
}

int main(){
    char src = 'A', helper = 'B', dst = 'C';
    toh(3, src, dst, helper);

    cout<<"No. of moves took = "<<pow(2, 3)-1;
    return 0;
}
