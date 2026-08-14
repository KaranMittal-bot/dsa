#include<iostream>
using namespace std;

class Node{
    public:

    int data;
    Node* next;

        Node(int val){
            data=val;
            next= NULL; 
        }
};

class List{
    Node* Head;
    Node* Tail;

    public:

        List(){
            Head =  NULL;
            Tail = NULL;
        }

        void push_front(int val){
            Node* new_node = new Node(val); //creates a node dynamically

            if(Head == NULL){
            Head = Tail = new_node;
            }
            else{
                new_node->next = Head;
                Head = new_node;
            }
        }    
};

int main(){

    List ll;

    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);
    
    return 0;
}