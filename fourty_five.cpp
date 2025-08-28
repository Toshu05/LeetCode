//Maximum Sum Subarray by printing all subarrays
//{-1,4,7,2}={13}
#include<iostream>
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
    int i=0;int j=0,store1=0,store2=0;
    while(i<n&&j<n)
    {
        for(int k=i;k<=j;k++)
        { 
            store1+=arr[k];
        }
        if(store1>store2)
        {
            store2=store1;
        }
        store1=0;
        if(j==(n-1))
        {
            i+=1;
            j=i;
        }
        j++;
    }
    cout<<store2;
    return 0;
}
