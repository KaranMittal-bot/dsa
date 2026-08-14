//detect whether there is a cycle in LL or not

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
    public:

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

        void cycle(){
            Node*slow=head;
            Node*fast=head;
            bool found= false;

            while(fast != NULL & fast->next != NULL){
                slow = slow->next;
                fast = fast->next->next;

                if(slow==fast){
                    cout<<"Cycle detected!"<<endl;
                    found=true;
                    return;
                }
            }
            if (!found){
                cout<<"No cycle detected.."<<endl;
            }
        }
};

int main(){

    list ll;

    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);
    

    ll.cycle();

    return 0;
}