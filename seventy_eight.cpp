#include<iostream>
using namespace std;
int  Sum(int n)//Finding sum of all natural number till n using recursion
{
    if(n==0)
    {
        return 0;
    }
    int sum=Sum(n-1);
    return n+sum;
}
int main()
{
    int n;
    cin>>n;
    cout<<Sum(n);
    return 0;
}