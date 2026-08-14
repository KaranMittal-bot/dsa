#include<iostream>
#include<queue>
using namespace std;

template<class T>
void Interleave(queue <T> &q1){
    
    queue<T> q2;
    int n=q1.size();

    for(int i=0;i<n/2;i++){
        q2.push(q1.front());
        q1.pop();
    }

    while(!q2.empty()){
        q1.push(q2.front());
        q2.pop();

        q1.push(q1.front());
        q1.pop();
    }

    queue<T> temp = q1;
    while(!temp.empty()){
        cout<<temp.front()<<" ";
        temp.pop();
    }
    cout<<endl;
}



int main(){

    queue<int> q;

    for(int i=1;i<=10;i++){
        q.push(i);
    }

    Interleave(q);

    return 0;
}