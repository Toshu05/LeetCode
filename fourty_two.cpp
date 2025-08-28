//Finding the index of the element that repeats  itself
#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int n;
    cout<<" Enter the size of the array\n"; 
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int k=1,temp=INT_MIN;
    for(int i=0;i<n;i++)
    {
        temp=arr[i];
        for(int j=k;j<=n;j++)
        {
            if(temp==arr[j])
            { 
               cout<<i;
               return 0;
            }
        }
        k++;
    }
    return 0;
}