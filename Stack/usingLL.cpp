#include<iostream>
#include<vector>
using namespace std;

//create stack using Linked List
template <class T>

class Node{
    public:
        T data;
        Node* next;

        Node(T val){
            data = val;
            next=NULL;
        }
};

template <class T>
class Stack{

    Node<T>*Head;

public:

    Stack(){
        Head = NULL;
    }

    void push(T val){
        Node<T>* newNode = new Node<T>(val);

        if(!Head){
            Head = newNode;
        }else{
            newNode->next= Head;
            Head = newNode;
        }
    }

    void pop(){
        Node<T>* temp = Head;
        Head = Head->next;
        temp ->next= NULL;
        delete temp;
    }

    int Top(){
        return Head->data;
    }

    bool isEmpty(){
        return Head==NULL;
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