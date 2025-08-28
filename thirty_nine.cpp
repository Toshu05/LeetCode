 //Total subarrays of the array
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the  size of the array\n";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        int num;
        cin>>num;
        arr[i]=num;
    }
    cout<<endl;
    int k=0,sum=0;
    while(n>0)
    {
        for(int i=0;i<n;i++)
        {
            for(int j=k;j<n;j++)
            {
                cout<<arr[j]<<" ";
                sum+=arr[j];
            }
            k++;
            cout<<endl;
        }
        k=0;
        n=n-1;
    }
    cout<<sum;
    return 0;
}  