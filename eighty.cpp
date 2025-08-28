#include<iostream>
using namespace std;
int fact(int n)
{
    if(n==0)
    {
        return 1;
    }
    int Fact=fact(n-1);
    return n*Fact;
}
int main()//finding the factorial of a number using recursion ;
{
    int n;
    cin>>n;
    cout<<fact(n);
    return 0;
} 