//Find the max till i
#include<iostream>
#include<limits.h>//to use INT_MAX OR INT-MIN WE MUST include either <limits.h> or<climits>
using namespace std;
int main()
{
    int n;
    cout<<" Enter the size of the array\n";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        int num;
        cin>>num;
        arr[i]=num;
    }
    int temp=INT_MIN;
    int maxi=0;
    for(int j=0;j<n;j++)
    {   
        for(int i=0;i<=j;i++)
        {
            maxi=max(temp,arr[i]);
            temp=maxi;
        }
        cout<<temp<<endl;
        temp=INT_MIN;
    }
}