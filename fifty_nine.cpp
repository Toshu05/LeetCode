#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int *p=new int();
    *p=a;
    cout<<*p<<endl;
    cout<<p<<endl;
    delete(p);
    p=new int[4];
    cout<<p<<endl;
    cout<<*p<<endl;
    delete []p;
    p=NULL; 
    return 0;
}