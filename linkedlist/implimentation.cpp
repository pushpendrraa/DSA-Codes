#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node*next;
   public:
    node(int data1,node *next1){
        data=data1;
        next=next1;
    }
};
 node*head=NULL;

void newnode(int dataa){
    node*temp;
    node*newptr=new node(dataa,nullptr);
if(head==NULL){
head=newptr;
temp=newptr;

}
temp->next=newptr;
temp=temp->next;
};
void traverse(){
    node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}


int main(){
//    node*y=new node(10,nullptr);
//    cout<<y->data;
newnode(880);
newnode(20);
newnode(30);
newnode(40);
newnode(50);
traverse();



   return 0;

}