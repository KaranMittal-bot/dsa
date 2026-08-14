#include<iostream>
#include<queue>
#include<stack>
using namespace std;

template<class T>
void Reverse(queue <T> &q){

    stack <T> s;

    while(!q.empty()){
        s.push(q.front());
        q.pop();
    }

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}


int main(){

    queue <int> q;

    for(int i=1;i<=5;i++){
        q.push(i);
    }

    Reverse(q);

    return 0;
}