#include<iostream>
#include<stack>
#include<stdexcept>
using namespace std;

template <class T>
class Queue{
    stack<T> s1, s2;

public:

    void push(T val){
        s1.push(val);
    }


    void shiftStacks(){
        if(s2.empty()){
            while(!s1.empty()){
                s2.push(s1.top());
                s1.pop();
            }
        }
    }


    void pop(){
        shiftStacks();

        if(s2.empty()){
             throw runtime_error("Queue empty");
        }
        s2.pop();
    }


    T front(){
        shiftStacks();

        if(s2.empty()){ 
            throw runtime_error("Queue empty");
        }
        return s2.top();
    }


    bool empty(){
        return s1.empty() && s2.empty();
    }


    void printQueue() {
        if (empty()) {
            cout << "Queue empty\n";
            return;
        }

        stack<T> temp2 = s2;        //* s2 holds front portion (top is front)
        stack<T> temp1 = s1;

        
        while (!temp2.empty()) {    //* print s2 (front → middle)
            cout << temp2.top() << " ";
            temp2.pop();
        }

        
        stack<T> reverse;           //* to print s1 in correct order, reverse it

        while (!temp1.empty()) {
            reverse.push(temp1.top());
            temp1.pop();
        }

        // print remaining elements
        while (!reverse.empty()) {
            cout << reverse.top() << " ";
            reverse.pop();
        }

        cout << endl;
    }
};


int main(){

    Queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);

    q.printQueue();
    return 0;
}