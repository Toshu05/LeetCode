//examplar program of break and continue
//checking if a number is prime for a range
#include<iostream>
using namespace std;
int main()
{
    int i,n,a;
    cin>>n;
    for(i=0;i<=100;i++)
    {
        if(i%3==0)
        {
            continue;
        }  
        cout<<i<<endl;
    }
       for(a=2;a<n;a++)
       {
           if(n%a==0)
           {
               cout<<"Number is not prime";
               break;
           }
        }
        if(a==n)
        {
            cout<<"prime";
        }
        return 0;
}