#include<iostream>
using namespace std;
struct node
{
    public :
    int data;
    node* next;
    node(int val)
    {
        data=val;
        next=nullptr;
    }
};
void concatenate(node* &head1,node* &head2)
{  
    node*curr=head1;
    while(curr->next!=nullptr)
    {
        curr=curr->next;
    }
    curr->next=head2;
}
void print(node* &head1)
{
    node*curr;
    while(curr!=nullptr)
    {
        cout<<curr->next->data<<" ";
        curr=curr->next;
    }
    return ;
}
int main()
{
    node*head1;
    node*head2;
    head1=new node(1);
    head1->next=new node(2);
    head1->next->next=new node(3);
    head2=new node(4);
    head2->next=new node(5);
    head2->next->next=new node(6);
    print(head1);
    return 0;
}