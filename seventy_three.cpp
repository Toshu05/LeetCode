#include<iostream>//Prime factorisation
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=2;
    while(n>0)
    {
        if(n%i==0)
        {
            n=n/i;
            cout<<i<<" "; 
        }
        else
        {
            i++;
        }
    }
    return 0;
}