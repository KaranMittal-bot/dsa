//task is to remove nth node from the tail , means 1->2->3->4->5 , remove n=2 will be removing 4 , from backwards, we count from
// 1 , we do it by pointing the n-1->next(3) to n+1(5) and delete n(4) 

#include<iostream>
using namespace std;

class Node{

    public:

        int data;
        Node* next;

        Node(int val){
            data = val;
            next = NULL;
        }
};

class list{
    int size=0;
    Node *head;
    Node* tail;

    public:

        list(){
            head = NULL;
            tail = NULL;
        }

        void push_front(int val){
            Node *newNode = new Node(val);
            
            if(head==NULL){
                head=tail=newNode;
            }else{
                newNode->next = head;
                head=newNode;
            }
            size++;
        }

        void push_back(int val){
            Node *newNode = new Node(val);

            if(head==NULL){
                head=tail=newNode;
            }else{
                tail->next= newNode;
                tail=newNode;
            }
            size++;
        }  

        void printList(){
            Node*temp = head;

            while(temp!=NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
            }
            cout<<endl;
        }

        void remove_n(int n){
            Node*temp = head;
             for(int i=1;i<size-n;i++){
                temp = temp->next;
             }
             Node*todel = temp->next;
             cout<<"Deleteing "<<todel->data<<"..."<<endl;
             temp->next = temp->next->next;
             size--;
        }
};

int main(){

        list ll;
        ll.push_front(3);
        ll.push_front(2);
        ll.push_front(1);
        ll.push_back(4);
        ll.push_back(5);  
        cout<<"Before removing :"<<endl;
        ll.printList(); //1->2->3->4->5
        ll.remove_n(2);
        cout<<"After removing :"<<endl;
        ll.printList(); //1->2->3->5
    return 0;
}