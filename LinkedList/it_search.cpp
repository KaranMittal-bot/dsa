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

        int search(int key){
            Node* temp=Head;
            int idx=0; //counts index
            while(temp != NULL){ //goes till tail
                if(temp->data == key){
                    return idx;
                }
                temp = temp->next; //updates the temp
                idx++;
            }
            return -1;//if !found
        }
}; 

int main(){

    List ll;

    ll.push_front(30);
    ll.push_front(20);
    ll.push_front(10);
    cout<<ll.search(40);
    return 0;
}