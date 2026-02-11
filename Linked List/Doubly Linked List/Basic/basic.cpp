#include<iostream>
using namespace std;

class Node{
public:
int data;
Node* next;
Node* prev;

Node(int val){
    data=val;
    next=prev=NULL;


}
};


class DoubleList{
    Node* head;
    Node* tail;

public:
DoubleList(){
head=tail=NULL;
}

void push_front(int val){
Node* newNode=new Node(val);
if(head==NULL){
    head=tail=newNode;
}
else{
    newNode->next=head;
    head->prev=newNode;
    head=newNode;
}
}

void push_back(int val){
Node* newNode=new Node(val);
if(head==NULL){
    head=tail=newNode;
}
else{
    tail->next=newNode;
    newNode->prev=tail;
    tail=newNode;


}
}

void pop_front(){
    if(head==NULL){
        cout<<"Nothing to pop\n";
        return;
    }
    else{
        Node* temp=head;
        head=head->next;
        if(head!=NULL){
        head->prev=NULL;
        }
        temp->next=NULL;
        delete temp;
        return;
    }
}

void pop_back(){
    if(head==NULL){
        cout<<"Sorry Noting to pop";
        return;
    }
    
if(head==tail){
delete head;
head=tail=NULL;
return;
}
else{
        Node* temp=tail;
        tail=tail->prev;
        tail->next=NULL;
        temp->prev=NULL;
        delete temp;
}
    }


void print(){
Node* temp=head;
while(temp!=NULL){
    cout<<temp->data<<" <=> ";
    temp=temp->next;
}
cout<<"NULL\n";
}
};




int main(){
DoubleList dll;
dll.push_back(1);
dll.push_back(2);
dll.push_back(3);
dll.push_back(4);
dll.push_back(5);
dll.push_back(6);
dll.print();
dll.pop_front();
dll.pop_back();

dll.print();

}
