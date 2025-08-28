//Maximum subarray sum Method 2
//Cummulative subarray sum
#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the size of the array\n";
    cin>>n;
    int arr[n];
    int ar[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int i=0,j=0,store=0;
    while(i<n&&j<n)
    {
        for(int k=i;k<=j;k++)
        {
            store+=arr[k];
        }
        ar[j]=store;
        j++;
    }
    int t1=INT_MIN;
    for(int i=0;i<n;i++)
    {
        int maxi=max(t1,ar[i]);
        t1=maxi;
    }
    cout<<t1<<endl;
    store=0;
    int store1=INT_MIN;
    i=0;
    j=0;
    while(i<n&&j<n)
    {
        for(int k=i;k<=j;k++)
        {
            store=t1-arr[k];
        }
        if(store>store1)
        {
            store1=store;
        }
        if(j==n-1)
        {
            i+=1;
            j=i;
        }
        j++;
    }
    cout<<store1;
    return 0;
}