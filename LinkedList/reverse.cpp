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

        void printList(){
            Node*temp = Head;

            while(temp!=NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
            }
            cout<<endl;
        }

        void reverse(){
            Node*curr=Head; 
            Node*prev = NULL; // at head-1

            while(curr!=NULL){
                Node*forward = curr->next; //intialize/updating the curr+1 
                curr->next=prev; //reversing the connection
                prev=curr; //updates the prev
                curr = forward; //updates the curr
            }
            Head = prev;
        }
};

int main(){

    List ll;

    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);
    cout<<"Before reverse :"<<endl;
    ll.printList();
    ll.reverse();
    cout<<"After reverse :"<<endl;
    ll.printList();
    return 0;
}