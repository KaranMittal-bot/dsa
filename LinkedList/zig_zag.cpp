//zig zag in Linked list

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
    public:

        int size=0;
        Node* Head;
        Node* Tail;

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
            cout<<endl;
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
            size--; 
        }
}; 

Node* splitAtMid(Node*head){  //fuction solely made to split a list so we can perform merge_sort

    Node *slow = head;  //slow pointer to find mid
    Node *fast = head;  //fast pointer to help slow
    Node *prev = NULL;  //tracks the prev value of slow

   while(fast != NULL && fast->next != NULL){ //runs untill fast finds NULL
        prev = slow;                            
        slow = slow->next;  //+1 with every iteration
        fast = fast->next->next;  //+2 with every iteration
    }

    if(prev != NULL){
        prev->next = NULL; //split at middle
    }

    return slow; //returns the rightHead
} 

Node* reverse(Node* Head){
    Node* curr= Head;
    Node* prev= NULL;
    Node* forward= curr->next;

    while(curr){
        forward= curr->next;
        curr->next = prev;
        prev= curr;
        curr= forward;
    }

    return prev;//prev acts as a new Head after the reverse
}

Node* ZigZag(Node* Head){

    Node* rightHead= splitAtMid(Head);

    Node* right = reverse(rightHead);

    Node* left = Head;

    while(left && right){
        Node* nextleft = left->next;
        Node* nextright = right->next;

        left->next=right;

        if(!nextleft){
            break;
        }
        right->next= nextleft;

        left= nextleft;
        right=nextright;
    }
    return Head;

}

int main(){

    List ll;

    ll.push_front(30);
    ll.push_front(10);
    ll.push_front(20);

    ll.insert(5,1);

    ll.push_front(10);

    ll.printList();

    cout<<endl;
    ll.Head= ZigZag(ll.Head);
    ll.printList();
    return 0;
}