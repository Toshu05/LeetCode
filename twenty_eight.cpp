//printing prime numbers in a range using functions 
#include<iostream>
using namespace std;
bool isPrime(int a)
{
    for(int j=2;j<a;j++)
    {
        if(a%j==0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int a,b;
    cin>>a>>b;
    for(int i=a;i<=b;i++)
    {
        if(isPrime(i))
        {
            cout<<i<<endl;
        }
    }
}