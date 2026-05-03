#include<iostream>
using namespace std;
struct node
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
int sum(node* &head)
{
    node* temp=head;
    int sum=0;
    while(temp!=nullptr)
    {
        sum+=head->next->data;
        temp=temp->next;
    }
    return sum;
}
int main()
{
    node* head=new node(1);
    head->next=new node(2);
    head->next->next=new node(3);
    cout<<sum(head);
    return 0;
}
