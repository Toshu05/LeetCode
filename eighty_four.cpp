#include<iostream>
using namespace std;
int first(int arr[],int n,int i1,int key)
{
    if(i1==n)
    {
        return -1;
    }
    if(arr[i1]==key)
    {
        return i1;
    }
    first(arr,n,i1+1,key);
    
}
int last(int arr[],int n,int i2,int key)
{
    if(i2==0)
    {
        return -1;
    }
    if(arr[i2-1]==key)
    {
        return i2-1;
    }
    last(arr,7,i2-1,2);
}
int main()
{
    int arr[7]={4,2,1,2,5,2,7};
    cout<<first(arr,7,0,2);
    cout<<last(arr,7,7,2);
    return 0;
}