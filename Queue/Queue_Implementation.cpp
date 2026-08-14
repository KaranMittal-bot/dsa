#include <iostream>
using namespace std;

template <class T>
class Node {
public:
    T data;
    Node<T>* next;

    Node(T val) {
        data = val;
        next = NULL;
    }
};


template <class T>
class Queue {
public:
    Node<T>* head;
    Node<T>* tail;

    Queue() {
        head = NULL;
        tail = NULL;
    }


    void push(T val) {
        Node<T>* newNode = new Node<T>(val);

        if (!head) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }


    void pop() {
        if (!head) {
            throw runtime_error("Queue is empty!");
        }

        Node<T>* temp = head;
        head = head->next;

        if (!head) tail = NULL;  

        delete temp;
    }


    T front() {
        if (!head) {
            throw runtime_error("Queue Empty");
        }
        return head->data;
    }


    void printQueue() {
        if (!head) {
            cout << "Queue is empty";
        }

        Node<T>* temp = head;

        while (temp) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};



int main() {
    Queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    q.printQueue();

    cout << "Front = " << q.front() << endl;
}
