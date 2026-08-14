#include<iostream>
#include<deque>
using namespace std;

int main(){

    deque <int> dq;

    dq.push_front(0);
    dq.push_back(1);
    
    while(!dq.empty()){
        cout<<dq.front()<<" ";
        dq.pop_front();
    }

    return 0;
}