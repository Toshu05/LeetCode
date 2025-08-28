#include<iostream>
using namespace std;
int xor_operator(int arr[],int n)
{
    int temp=0;
    for(int i=0;i<n;i++)
    {                                    
        if(i==0)
        {
            temp=(arr[i] ^ arr[i+1]);
        }
        if(i>1&&i<=n-1)
        {
            temp=(temp ^ arr[i]);
        }
    }
     return temp;
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    } 
    cout<<xor_operator(arr,n)<<endl;
    int count1=0,count2=0;
    for(int i=0;i<n;i++)
    {
        if((arr[i] & 1<<1)==0)
        {
            count1++;
        }
        else{
            count2++;
        }
    }
    cout<<count1<<" "<<count2;
    int ar[count1];
    int a[count2];
    int c1=0,c2=0;
    for(int i=0;i<n;i++)
    {
        if((arr[i] & 1<<1)==0)
        {
            ar[c1]=arr[i];
            c1++;
        }
        else{
            a[c2]=arr[i];
            c2++;
        }
    }
    cout<<c1<<c2<<endl;
    cout<<xor_operator(ar,(c1));
    cout<<xor_operator(a,(c2));
    return 0;
}