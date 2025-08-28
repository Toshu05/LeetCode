//Printing all the digits of a positive decimal number from right to left
//Checking if a numer is armstrong;
//printing factorial
//printing first n terms of fabonacci series with a=0 and b=1
//reversing a number
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter a number\n";
    cin>>n;
    while(n>0)
    {
       int rem=n%10;
       cout<<rem<<" ";
       n=n/10;
    }
    cout<<endl;
    int n1,sum=0;
    cout<<"enter a number\n";
    cin>>n1;
    int same=n1;
    while(n1>0)
    {
        int rem=n1%10;       //for using following function we need to #include <math.h>
        int cube=rem*rem*rem;//int cube =pow(rem,3)
        sum=sum+cube;
        n1=n1/10;
    }
    if(sum==same)
    {
        cout<<"armstrong";
    }
    else
    {
        cout<<"not armstrong";
    }
    cout<<endl;
    int n2,sum1=1;
    cout<<"enter a number\n";
    cin>>n2;
    for(int i=2;i<=n2;i++)
    {
        sum1=sum1*i;
    }
    cout<<sum1;
    cout<<endl;
    int a=0,b=1,n3,n4,i1=3;
    cout<<"enter a number\n";
    cin>>n3;
    cout<<a<<" "<<b<<" ";
    while(i1<=n3)
    {
        n4=a+b;
        cout<<n4<<" ";
        a=b;
        b=n4;
        i1++;
    }
    cout<<endl;
    int n5;
    cout<<"enter a number\n";
    cin>>n5;
    while(n5>0)
    {
        int rem=n5%10;
        cout<<rem;
        n5=n5/10;
    }
    return 0;
}