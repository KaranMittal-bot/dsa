#include<iostream>
#include<stdexcept>
using namespace std;

template<class T>
class Queue{
public:
    T* arr;
    int currsize, front_, rear, capacity;

    Queue(int n){
        capacity = n;
        arr = new T[capacity];
        currsize = front_ = 0;
        rear = -1;
    }

    ~Queue(){
        delete [] arr;
    }


    void push(T val){
        if(currsize == capacity){
            throw runtime_error("Queue is Full!");
        }

        rear = (rear +1) % capacity;
        arr[rear] = val;
        currsize++;
    }


    void pop(){
        if(isempty()){
            throw runtime_error("Queue is empty!");
        }

        front_ = (front_+1)%capacity;
        currsize--;
    }


    T front(){
        if(isempty()){
            throw runtime_error("Queue is Empty!");
        }

        return arr[front_];
    }


    bool isempty(){
        return currsize == 0;
    }


    void printQueue(){
        if(isempty()){
            cout<<"Queue Empty!";
            return;
        }

        int i = front_;

        for(int count = 0;count<currsize;count++){
            cout<<arr[i]<<" ";
            i = (i+1)%capacity;
        }
    }
};

int main(){
    Queue<int> q(6);

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.pop();
    q.push(7); //TODO : 2 3 4 5 6 7

    q.printQueue();
}