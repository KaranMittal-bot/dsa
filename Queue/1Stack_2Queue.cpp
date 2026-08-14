#include<iostream>
#include<queue>
using namespace std;

template<class T>
class Stack{

    queue <T> q1,q2;

    public:

        void push(T val){
            while(!q1.empty()){
                q2.push(q1.front());
                q1.pop();
            }

            q1.push(val);

            while(!q2.empty()){
                q1.push(q2.front());
                q2.pop();
            }
        }

        void pop(){
            if(q1.empty()){
                throw runtime_error("Stack is empty!");
            }
            q1.pop();
        }

        T top(){
            if(q1.empty()){
                throw runtime_error("Stack is empty!");
            }
            return q1.front();
        }

        void printStack(){
            queue <T> temp = q1;

            while(!temp.empty()){
                cout<<temp.front()<<" ";
                temp.pop();
            }
            cout<<endl;
        }
};



int main(){

    Stack <int> s;

    s.push(1);
    s.push(2);
    s.push(3);

    s.printStack();
    s.pop();
    s.printStack();

    cout<<"top = "<<s.top();
    return 0;
}