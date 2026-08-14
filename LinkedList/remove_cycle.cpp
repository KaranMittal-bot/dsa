//remove the cycle in LL 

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

        void push_back(int val){
            Node *newNode = new Node(val);

            if(head==NULL){
                head=tail=newNode;
            }else{
                tail->next= newNode;
                tail=newNode;
            }
        }
   
        void printList(){
            Node*temp = head;

            while(temp!=NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
            }
        }
        void rem_cycle(){
            Node*slow=head;
            Node*fast=head;

            while(fast != NULL && fast->next != NULL){
                slow = slow->next;
                fast = fast->next->next;

                if(slow==fast){
                    cout<<"Cycle detected!"<<endl; 

                    slow = head;
                    Node* prev=fast;
                    while(slow != fast){
                        prev = fast;
                        slow = slow->next;
                        fast = fast->next;
                    }
                    cout<<"Removing.."<<endl;
                    prev->next=NULL;
                    cout<<"Cycle fixed!"<<endl;
                    return;
                }
            }
            
                cout<<"No cycle detected.."<<endl;
        }
};

int main(){

    list ll;

    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);
    
    ll.tail->next = ll.head->next->next;
    
    ll.rem_cycle();

    return 0;
}