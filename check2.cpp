#include<iostream>
using namespace std;
int main()
{
    int count=0;
    int ar[11]={1,1,1,1,2,2,2,3,3,4,5};//1,1,2,2,3,3,4,5
    int arr[11];
    for(int i=0;i<11;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<11;i++)
    {
        for(int j=i+1;j<11;j++)
        {
            if(arr[j]==arr[i])//yes //yes
            {
                count++;//1  //2
            }
            if(count>1)
            {
                arr[i]=0;
            }
        }
        count=0;
    }
    for(int i=0;i<11;i++)
    {
        if(arr[i]!=0)
        {
            cout<<arr[i]<<" ";
    }
    }
}