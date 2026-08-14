#include<iostream>
#include<deque>
using namespace std;

template<class T>
class Stack{

    deque<T> dq;

    public:

        void push(T val){
            dq.push_front(val);
        }

        void pop(){
             if(dq.empty()){
                throw runtime_error("Queue is empty!");
            }
            dq.pop_front();
        }


        T top(){
             if(dq.empty()){
                throw runtime_error("Queue is empty!");
            }
            return dq.front();
        }
};

int main(){

    Stack<int> s;

    s.push(1);
    s.push(2);
    s.pop();
    cout<<s.top();

    return 0;
}