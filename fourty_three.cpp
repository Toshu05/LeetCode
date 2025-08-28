//Finding the sum of the elements of the array that equals the input
#include<iostream>
using namespace std;
int main()
{
    int n,key;
    cout<<"Enter the size of the array and the key to found\n";
    cin>>n>>key;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<endl;
    int i=0,j=0,store=0;
    while(i<n&&j<n)//0,1
    {
        for(int k=i;k<=j;k++)
        {
            store+=arr[k];//1 //1,2 //1,2,3
        }
        if(store==key)
        {
            for(int l=i;l<=j;l++)
            {
                cout<<arr[l]<<" ";
            }
            return 0;
        }
        store=0;
        j++;
        if(j==n-1) 
        {
            i++;
            j=i+1;
        }   
    }
    return 0;
}