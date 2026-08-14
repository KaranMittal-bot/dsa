#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node* prev;

        Node(int val){
            data = val;
            prev=next=NULL;
        }
};

class DoublyList{
    public:

        Node* head;
        Node* tail;

        DoublyList(){
            head=NULL;
            tail= NULL;
        }

        void push_front(int val){
            Node* newNode = new Node(val);

            if(!head){
                head=tail=newNode;
            }else{
                newNode->next=head;
                head->prev= newNode;
                head = newNode;
            }
        }

        void push_back(int val){
            Node *newNode = new Node(val);

            if(!head){
                head=tail=newNode;
            }else{
                tail->next= newNode;
                newNode->prev=tail;
                tail=newNode;
            }
        }

        void pop_front() {
            if (!head) { //if the list is empty
                return;  
            }

            Node* temp = head;

            if (head == tail) {  // if there is a single node
                head = tail = NULL;
            } 
            else {  //if there are multiple nodes
                head = head->next;
                head->prev = NULL;
            }
            delete temp;
        }

        void pop_back(){
            if(!head){
                return;
            }

            Node*temp=tail;

            if(head==tail){
                head = tail = NULL;
            }

            else{
                tail = tail->prev;
                tail->next = NULL;
            }

            delete temp;
        }


        void printList(){
            Node*temp = head;

            while(temp){
                cout<<temp->data<<"<=>";
                temp = temp->next;
            }
            cout<<"NULL"<<endl;
        }

        void RevprintList(){

            Node* temp= tail;
            cout<<"NULL<=>";

            while(temp!=NULL){
                cout<<temp->data<<"<=>";
                temp = temp->prev;
            }
        }
};

int main(){
    DoublyList dll;

    dll.push_front(10);
    dll.push_front(9);
    dll.push_front(8);
    dll.push_back(11);

    dll.pop_back();

    dll.printList();
}