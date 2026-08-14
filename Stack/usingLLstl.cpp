#include<iostream>
#include<vector>
#include<list>
using namespace std;

//create stack using Linked List STL
template <class T>

class Stack{

    list <T> ll;

public:

    void push(T val){
        ll.push_front(val); //O(1)
    }

    void pop(){
        ll.pop_front();
    }

    int Top(){
        return ll.front();
    }

    bool isEmpty(){
        return ll.size()==0;
    } 
};

int main(){

    Stack<int> s;

    s.push(3);
    s.push(2);
    s.push(1);

    while(!s.isEmpty()){
        cout<<s.Top()<<" ";
        s.pop();
    }
    return 0;
}