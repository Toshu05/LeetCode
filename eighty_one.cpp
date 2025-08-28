#include<iostream>
using namespace std;
int fabb(int n)//0,1,1,2,3,5,8,13
{              //here 0 and 1 are two initials
    if(n==0 ||n==1)
    {
        return n;
    }
    return fabb(n-1)+fabb(n-2);
}
int main()
{
    int n;
    cout<<"Enter the nth element of fabionacci series\n";
    cin>>n;
    cout<<fabb(n);
    return 0;
}