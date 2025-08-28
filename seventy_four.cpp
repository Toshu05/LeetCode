#include<iostream>
using namespace std;
int main()
{
    int n;//finding the numbers divisible by 5 or 7
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        arr[i]=i+1;
    }
    int c1=0,c2=0,c3=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%5==0)
        {
            c1++;
        }
        if(arr[i]%7==0)
        {
            c2++;
        }
        if(arr[i]%7==0&&arr[i]%5==0)
        {
            c3++;
        }
    }
    cout<<c1+c2-c3;
    return 0;
}