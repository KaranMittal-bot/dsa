//how to use list class using STL

#include<iostream>
#include<list> //header file for in built linked list
#include<iterator>
using namespace std;

void printlist(list <int> ll){
    list<int> ::iterator itr;

    for(itr=ll.begin();itr != ll.end();itr++){
        cout<<(*itr)<<"->";
    }
    cout<<"NULL"<<endl;
}

int main(){

    list <int> ll; // similar as vector 

    ll.push_front(10);
    ll.push_back(20); //10->20

    printlist(ll);

    cout<<"size = "<<ll.size()<<endl;   //returns the size of the linked list

    cout<<"Head = "<<ll.front()<<endl;  //returns the head node data
    cout<<"tail = "<<ll.back()<<endl;   //returns the tail node data

    return 0;
}