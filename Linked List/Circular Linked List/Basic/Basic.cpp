#include<iostream>
using namespace std;

class Node{
public:
int data;
Node* next;

Node(int value){
data=value;
next=NULL;
}
};

class Circularll{
Node* head;
Node* tail;

public:
Circularll(){
head=tail=NULL;
}

void insert_at_Head(int val){
Node* newNode=new Node(val);
Node* teampHead=head;
Node* tempTail=tail;
if(head==NULL){
    head=tail=newNode;
    tail->next=head;
    return;
}
head=newNode;
head->next=teampHead;
tail->next=head;
}

void insert_at_tail(int val){
Node* newNode=new Node(val);
if(tail==NULL){
    head=tail=newNode;
    tail->next=head;
    return;
}
tail->next=newNode;
newNode->next=head;
tail=newNode;

}
void Delete_at_Head(){
    if(head==NULL){
        cout<<"Sorry Nothing to Delete";
        return;
    }
    if(head==tail){
        delete head;
        head=tail=NULL;
        return;
    }
    Node*temp=head;
    tail->next=head->next;
    head=head->next;
    delete temp;
    temp=NULL;

}

void Delete_at_Tail(){
    if(tail==NULL){
        cout<<"Sorry Nothing to delete";
        return;
    }
    if(head==tail){
        delete tail;
        head=tail=NULL;
        return;
    }
    Node* prev=head;
    Node*temp=tail;
    while(prev->next!=tail){
        prev=prev->next;
    }
    temp->next=NULL;
    prev->next=head;
    delete temp;
    tail=prev;



}
void print(){
    Node* temp=head;
    do{
cout<<temp->data<<" -> ";
temp=temp->next;
}
while(temp!=head);
cout<<temp->data<<endl;
}
};


int main(){
   Circularll LL;

   LL.insert_at_Head(1);
   LL.insert_at_Head(2);
   LL.insert_at_Head(3);
   LL.insert_at_tail(4);
   LL.insert_at_tail(5);
   LL.insert_at_tail(6);
   LL.insert_at_tail(7);
   LL.insert_at_tail(8);
   LL.insert_at_tail(9);
   LL.insert_at_tail(10);



   LL.print();

   LL.Delete_at_Head();
   LL.Delete_at_Head();
   LL.Delete_at_Head();

   LL.print();

   LL.Delete_at_Tail();
   LL.Delete_at_Tail();
   LL.Delete_at_Tail();




   LL.print();


}