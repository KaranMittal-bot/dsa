#include<iostream>
#include<deque>
using namespace std;

template<class T>
class Queue{

    deque <T> dq;

    public:

        void push(T val){
            dq.push_back(val);
        }


        void pop(){
            if(dq.empty()){
                throw runtime_error("Queue is empty!");
            }
            dq.pop_front();
        }

        T front(){
            if(dq.empty()){
                throw runtime_error("Queue is empty!");
            }
            return dq.front();
        }
};

int main(){

    Queue<int> q;

    q.push(1);
    q.push(2);
    cout<<q.front()<<endl;
    q.pop();

    cout<<"After popping: " <<q.front();

    return 0;
}