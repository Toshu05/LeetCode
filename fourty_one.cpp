#include<iostream>
#include<math.h>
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
    //Method 1 but the time complexity =0(n(n+1)/2)
    int temp=0,maxi,count=0;
    for(int j=0;j<n;j++) 
    {
        for(int i=0;i<=j;i++)
        {
            int store=arr[i];
            maxi=max(temp,store);
            temp=maxi;
        }
        if(j==(n-1)&&maxi==arr[j])
        {
            count+=1;
        }
        else if(maxi==arr[j]&&arr[j]>arr[j+1])
        {
            count+=1;
        }
        else
        {
            
        }
    }
    cout<<"NUMBER OF RECORD BREAKING DAYS="<<count;
    return 0;
}
    
