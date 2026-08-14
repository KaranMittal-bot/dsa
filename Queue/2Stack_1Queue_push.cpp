#include<iostream>
#include<stack>
using namespace std;

template<class T> 
class Queue{

    stack<T> s1, s2;

    public:

        void push(T val){            //! Costly push() as it's Time Complexity is O(1)
            while(!s1.empty()){          //? STEP 1: Checking whether s1 stack is empty or not, if yes, we Simply goto step 3
                s2.push(s1.top());  //TODO : Step 2.1: if s1 is !empty , then we push every s1.top() to s2

                                    //* S1 : 1(top)-> 2 -> 3   ---> s2 3(top) -> 2 -> 1  

                s1.pop();           //TODO : Step 2.2 : popping everytime to iterate through stack 
            }

            s1.push(val);                //? Step 3: push() val into s1 , so now we got new element in stack for queue

            while(!s2.empty()){          //? Step 4: Iterating through s2 stack until it's empty
                s1.push(s2.top());  //TODO : Step 5.1 : push() s2.top() into s1 
                s2.pop();           //TODO : Step 5.2 : popping everytiime to iterate thorugh whole s2 stack
            }
        }
                                    //! FINAL OUTPUT 
                                    //* S1 : 1(top) -> 2 -> 3 -> 4(val)

        void pop(){
            if(isempty()){
                throw runtime_error("Queue is empty!");
            }
            s1.pop();       //*O(1)
        }


        T front(){
            if(isempty()){
                throw runtime_error("Queue is Empty!");
            }
            return s1.top();    //* O(1)
        }


        bool isempty(){
            return s1.empty() && s2.empty();
        }
        
        void PrintQueue(){
            stack<T> temp = s1;

            while(!temp.empty()){
                cout<<temp.top()<<" ";
                temp.pop();
            }
            cout<<endl;
        }
};

int main(){

    Queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);

    q.PrintQueue();

    return 0;
}