#include<iostream>
#include<stack>
using namespace std;

//stack implementation using STL

int main(){
    stack <int> s;

    s.push(3);
    s.push(2);
    s.push(1);

    s.pop();

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}