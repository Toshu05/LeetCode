//longest arithmatic subarray
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the size of the array\n";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        int num;
        cin>>num;
        arr[i]=num;
    }
    int temp=0,store1=2,store2=0;
    for(int i=1;i<n;i++)
    {
        int prev=arr[i]-arr[i-1];
        int curr=arr[i+1]-arr[i];
        if(prev==curr)
        {
            store1+=1;
        }
        else
        {
            store1=2;
        }
        if(store1>store2){
            store2=store1;
        }
    }
    cout<<store2;
    return 0;
}