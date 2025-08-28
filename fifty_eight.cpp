#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int*aptr;
    aptr=&a;
    cout<<&a<<endl;//0x61ff08
    cout<<aptr<<endl;//0x61ff08
    cout<<*aptr<<endl;//10;
    *aptr=20;
    cout<<a<<endl;
    int arr[]={10,20,30,40};
    int*ptr=arr;
    for(int i=0;i<4;i++)
    {
        cout<<*ptr<<endl;
        ptr++;
    }
    return 0;
}