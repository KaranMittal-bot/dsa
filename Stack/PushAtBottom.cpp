#include<iostream>
#include<stack>
using namespace std;

template <class T>
void PushAtBottom(stack<T> &s , T val){
    
    if(s.empty()){//base case
        s.push(val); //push at top = push at bottom 
        return;
    }

    T temp = s.top(); //store the top alue so we can push it back in backtrack
    s.pop();            //removing the top value so we can recurse
    PushAtBottom(s , val); //recursive()
    
    s.push(temp);          //backtracking
}

int main(){

    stack <int> s;

    s.push(3);
    s.push(2);
    s.push(1);

    PushAtBottom(s , 4);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }

    return 0;
}