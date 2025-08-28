//Maximum ccircular subarray sum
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
    int store=0;
    for(int i=0;i<n;i++)
    {
        store+=arr[i];
    } 
    for(int i=0;i<n;i++)
    {
        arr[i]=-arr[i];
    }
    int currSum=0;/*No all elements should be negative */
    int maxSum=INT_MIN;
    for(int i=0;i<n;i++)
    {
        currSum+=arr[i];
        if(currSum<0)
        {
            currSum=0;
        }
        maxSum=max(maxSum,currSum);
    }
    cout<<store+maxSum;
    return 0;
}