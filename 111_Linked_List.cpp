#include<iostream>
using namespace std;
class node
{
  public:
  int data;
  node* next;
  node(int val)
  {
    data=val;
    next=nullptr;
  }
};
void deletion(node* &head,int val)
{
  node* temp=head;
  while(temp->next->data!=val)
  {
    temp=temp->next;
  }
  node* todelete=temp->next;
  temp->next=temp->next->next;
  delete todelete;
}
void display(node* head)
{
   node* temp=head;
   while(temp!=nullptr)
   {
    cout<<temp->data<<" ";
    temp=temp->next;
   }
}
void insertAtTail(int val,node* head)
{
  node *new_node=new node(val);
  node* curr=head;
  while(curr->next!=nullptr)
  {
    curr=curr->next;
  }
curr->next=new_node;
}
int main()
{
    node* head=new node(1);
    head->next=new node(3);
    head->next->next=new node(5);
    head->next->next->next=new node(7);
    insertAtTail(9,head);
    insertAtTail(11,head);
    display(head);
    cout<<endl;
    deletion(head,1);
    display(head);
    return 0;
}