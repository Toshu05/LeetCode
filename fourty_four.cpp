//Finding the smallest missing positive number from the array
#include<iostream>
#include<math.h>
#include<climits>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the size of the array\n";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int t1=INT_MIN;
    for(int i=0;i<n;i++)
    {
        int maxi=(t1,arr[i]);
        t1=maxi;
    }
    bool ar[t1];
    for(int i=0;i<t1;i++)
    {
        ar[i]=false;
    }
    for(int i=0;i<t1;i++)
    {
        if(arr[i]>=0)
        {
            ar[arr[i]]=true;
        }
    }
    for(int i=0;i<t1;i++)
    {
        if(ar[i]==false)
        {
            cout<<i;
            return 0;
        }
    }
    return 0;
}