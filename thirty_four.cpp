//Linear Search
#include<iostream>
using namespace std;
int main()
{
    int n,var,j;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>j;
        arr[i]=n;
    }
    int search;
    cin>>search;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==search)
        {
            cout<<i;
        }
        else
        {
            cout<<"Not found";
        }
    }
    return 0;
}