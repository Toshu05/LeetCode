// to declare a linked list and add elements at tail
#include<iostream>
using namespace std;
class node{
  public:
  int data;
  node* next;
  node(int val)
  {
    data=val;
    next=nullptr;
  }
};
void display(node* head)
{
  node* curr=head;
  while(curr!=nullptr)
  {
    cout<<curr->data<<" ";
    curr=curr->next;
  }
}
void insert_node_at_tail(node* &head,int val)
{
    
  node* n=new node(val);
  node* curr=head;
  while(curr->next!=nullptr)
  {
    curr=curr->next;

  }
  curr->next=n;
}
int main()
{
 node* head=new node(1);
 head->next=new node(3);
 insert_node_at_tail(head,5);
 insert_node_at_tail(head,6);
 display(head);
}

