#include<iostream>
#include<vector>
using namespace std;

class Stack{

    public:

        vector<int>stack; //vector of datatype T

        void push(int val){    //O(1), adds a value in stack
            stack.push_back(val);
        }

        void pop(){ //O(1), removes the topidx
            if(stack.empty()){
                cout<<"Stack is Empty!";
                return;
            }
            stack.pop_back();
        } 

        int top(){//O(1) , returns top value
            int topidx = stack.size()-1;
            return stack[topidx];
        }

        void printStack(){ //prints the stack
            if(stack.empty()){
                cout<<"Stack is empty!";
                return;
            }

            for(int i=0;i<stack.size();i++){
                cout<<stack[i]<<" ";
            }
            cout<<endl;
        }
};

int main(){

    Stack s_int;

    s_int.push(3);
    s_int.push(2);
    s_int.push(1);

    s_int.printStack(); 

    Stack s_char;

    s_char.push('L');
    s_char.push('O');
    s_char.push('L');

    s_char.printStack();

    return 0;
}