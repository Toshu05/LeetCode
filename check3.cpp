#include<iostream>
#include<math.h>
using namespace std;
int check(int a,int b)
{
    if(a>b)
    {
        return a-b;
    }
    else 
    {
        return b-a;
    }
    return 0;
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int c=0;
    int maxi=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(check(arr[i],arr[j])<=1)
            {
                if(i!=j)
                {
                    c++;
                }
            }
        }
        int temp=max(maxi,c);
        maxi=temp;
        c=0;
    }
    cout<<maxi;
    return 0;
}
