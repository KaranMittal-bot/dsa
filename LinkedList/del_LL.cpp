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

    ~Node(){
        cout<<"~Null  = "<<data<<endl;

        if(next != NULL){
            delete next;
            next = NULL;
        }
    }
};

class list{

    Node*head;
    Node*tail;

    public:

        list(){
            head=NULL;
            tail=NULL;
        }

        ~list(){
            cout<<"~List"<<endl;
            if(head!=NULL){
                delete head;
                head=NULL;
            }
        }

        void push_front(int val){
            Node*newNode = new Node(val);
            if(head==NULL){
                head=tail=newNode;
            }else{
                newNode->next = head;
                head=newNode;
            }
        }

        void print_list(){
            Node*temp=head;

            while(temp!=NULL){
                cout<<temp->data<<" -> ";
                temp = temp->next;
            }
            cout<<"Null"<<endl;
        }
};

int main(){

    list ll;

    ll.push_front(30);
    ll.push_front(20);
    ll.push_front(10);

    ll.print_list();

    return 0;

}