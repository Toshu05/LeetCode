#include<iostream>
using namespace std;
int power(int n,int p)//finding pth power of n
{
    if(p==0)
    {
        return 1;
    }
    int prod=power(n,p-1);
    return n*prod;
}
int main()
{
    int n;
    int p;
    cout<<"Enter the numberr and power of that number\n";
    cin>>n>>p;
    cout<<power(n,p);
    return 0;
}
