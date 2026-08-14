//Find whether the linkedList is palindrome or not, retur TRUE if exist, else FALSE

#include<iostream>
using namespace std;

class Node{
    public:

        int data;
        Node* next;

        Node(int val){
            data= val;
            next=NULL;
        }
};

class list{
    Node *head;
    Node* tail;

    public: 
        list(){
            head=NULL;
            tail=NULL;
        }

        void push_front(int val){
            Node*newNode= new Node(val);

            if(head==NULL){
                head=tail=newNode;
            }else{
                newNode->next=head;
                head=newNode;
            }
        }

        void printList(){
            Node*temp = head;

            while(temp!=NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
            }
        }

        void palin(){
            Node*temp = head;
        }
};

int main(){

    list ll;

    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(1);
    ll.printList();

    return 0;
}