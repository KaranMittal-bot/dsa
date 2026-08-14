#include<iostream>
using namespace std;
// how to insert a node in the middle of a linked list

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

    int size=0;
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
            size++;
            }
            else{
                new_node->next = Head;
                Head = new_node;
                size++;
            }
        }

        void push_back(int val){
            Node* newNode = new Node(val);
             if(Head==NULL){
                Head=Tail=newNode;
                size++;
            }else{
                Tail->next=newNode;
                Tail=newNode;
                size++;
            }
        }

        void printList(){
            Node*temp = Head;

            while(temp!=NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
            }
        }

        void insert(int val, int pos){
            Node *newNode = new Node(val);
            Node *temp = Head;

            for(int i=0;i<pos-1;i++){
                temp= temp->next;//goes to pos-1
            }

            newNode->next = temp->next;
            temp->next = newNode;
            size++;
        }

        void pop_front(){
            Node*temp = Head;
            Head= Head->next;
            temp->next=NULL;
            delete temp;
            size--;
        }

        void pop_back(){
            Node*temp=Head;

            while(temp->next != Tail){ // goes to tail-1 node
                temp = temp->next;
            }
            temp->next=NULL; //deletes the address inside tail-1->next
            delete Tail;
            Tail= temp;//makes tail-1 node= tail
        }
}; 

int main(){

    List ll;

    ll.push_front(30);
    ll.push_front(20);
    ll.push_front(10);

    ll.insert(5,1);
    ll.pop_front();
    ll.push_front(10);
    ll.pop_back();
    ll.printList();
    return 0;
}