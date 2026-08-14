#include<iostream>
using namespace std;

//create a recursive() for searching in a LL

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
            }else{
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

        int helper(Node* temp , int key){ //actual calculation ()
            if(temp == NULL){ //base case
                return -1;
            }


            if(temp->data==key){
                return 0;
            }

            int idx = helper(temp->next, key);

            if(idx==-1){
                return -1;
            }
            return idx+1;
        }

        int rec_ser(int key){ //callin function
            return helper(Head, key); //uses helper() because we cannot pass Node*temp from main() 
        }
}; 

int main(){

    List ll;

    ll.push_front(30);
    ll.push_front(20);
    ll.push_front(10);
    cout<<ll.rec_ser(20);
    return 0;
}