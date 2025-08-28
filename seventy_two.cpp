#include<iostream>
using namespace std;
int main()
{
    /*Using sieve of eratosthenes printing the prime numnber in a range*/
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        arr[i]=i+1;
    }
    int j=1;
    for(int i=j;i<n;i++)
    {
        if(arr[i]!=0)
        {  
            for(int k=i+1;k<n;k++)
            {
                if(arr[k]%arr[i]==0)
                {
                     arr[k]=0;
                }
            }
        }
    }
    for(int i=1;i<n;i++)
    {
        if(arr[i]!=0)
        {
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}