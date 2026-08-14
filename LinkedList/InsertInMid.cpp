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
        }

        void insert_mid(int val, int pos){ //val = data , pos = newnode at which place
            Node *newNode = new Node(val);
            Node *temp = Head;

            for(int i=0;i<pos-1;i++){
                temp= temp->next;//goes to pos-1
            }

            newNode->next = temp->next;
            temp->next = newNode;
        }
};

int main(){

    List ll;

    ll.push_front(30);
    ll.push_front(20);
    ll.push_front(10);

    ll.insert_mid(5,1);
    ll.printList();
    return 0;
}
//10 5 20 30


