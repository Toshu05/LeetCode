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
        cin>>arr[i];
    }
    int store=0,j=0,temp=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>0&&(i-j>=0||i-j==1))
        {
            store+=arr[i];
        }
        if(temp<=store)
        {
            j=i;
            temp=store;
        }
        if(arr[i]<0)
        {
            store=0;
        }
    }
    cout<<temp;
    return 0;
}