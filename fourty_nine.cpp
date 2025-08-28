//Find th elements of the array that equals the key
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the size of the array\n";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int key;
    cout<<"Enter the key\n";
    cin>>key;
    int i=0,j=1,store=0;
    while(i<n&&j<n)
    {
        store+=arr[i]+arr[j];
        if(store==key)
        {
            cout<<arr[i]<<" "<<arr[j];
            return 0;
        }
        if(j==n-1)
        {
            i++;
            j=i;
        }
        j++;
        store=0;
    }
    return 0;
}