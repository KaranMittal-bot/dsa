#include<iostream>
#include<stack>
using namespace std;

template <class T>
void PushAtBottom(stack<T> &s , T val){
    
    if(s.empty()){// base case
        s.push(val); //push at top = push at bottom 
        return;
    }

    T temp = s.top(); //store the top alue so we can push it back in backtrack
    s.pop();            //removing the top value so we can recurse
    PushAtBottom(s , val); //recursive()
    
    s.push(temp);          //backtracking
}

template<class T>
void reverse(stack <T> &s){

    if(s.empty()){//base case
        return;
    }

    T temp = s.top(); //saves top value
    s.pop();  //pops the top value
    reverse(s); //recursive()

    PushAtBottom(s, temp); //this basically uses PushAtBottom approach to push top value at bottom

}

int main(){

    stack<int> s;

    s.push(30);
    s.push(20);
    s.push(10);

    reverse(s);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }

    return 0;
}