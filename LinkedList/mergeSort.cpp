//merge sort in Linked list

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



                                                //MERGE SORT IN LINKED LIST


Node* merge(Node* left_head , Node* right_Head){ // the last step , this fuction created to sort + merge 2 list 

    List ans;

    Node* i= left_head;   //used to iterate through the left LL
    Node* j= right_Head;  //used to iterate through the right LL

    while(i != NULL && j != NULL){  //runs until either i reaches NULL or j reaches NULL

        if(i->data <= j->data){ 
            ans.push_back(i->data); //if the data of i list is less than j list , we pushback i data so we can keep the list sorted
            i = i->next;
        }else{
            ans.push_back(j->data); //if the data of j list is less than i list , we pushback i data so we can keep the list sorted
            j = j->next;
        }
    }

    while (i!= NULL){     //function created if j reaches NULL , so we can insert all remaining i data
        ans.push_back(i->data);
        i = i->next;
    }

    while(j!=NULL){          //function created if i reaches NULL , so we can insert all remaining i data
        ans.push_back(j->data);
        j = j->next;
    }

    return ans.Head;   //return the new sorted LL
} 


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

    return slow; //returns the right_head
} 


Node* merge_sort(Node* head){  //this is the first step, used call this function in main() , this function calls splitAtMid()

    if(head == NULL || head->next == NULL){ //base case
        return head;
    }

    Node* rightHead = splitAtMid(head);  //calls splitAtMid() to find the right_head for merge()

    Node* leftHead  = merge_sort(head);  //recursive() to get left side of LL
    Node* right_Head = merge_sort(rightHead); //recursive() to get right side of LL

    return merge(leftHead , right_Head); //returns the sorted LL to main()
}


int main(){

    List ll;

    ll.push_front(30);
    ll.push_front(10);
    ll.push_front(20);

    ll.insert(5,1);

    ll.push_front(10);

    cout<<"before sorting : "<<endl;
    ll.printList();

    cout<<"after sorting : "<<endl;
    ll.Head = merge_sort(ll.Head);
    ll.printList();
    return 0;
}