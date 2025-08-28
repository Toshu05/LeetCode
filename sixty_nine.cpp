#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    /*finding the element in the array that occurs a single except 1
    #MUST HAVE A SINGLE UNIQUE CHARACTER
    example:-1 2 3 4 1 2 3
    Answer:-4
    */
    int temp;
    for(int i=0;i<n;i++)
    {                                    
        if(i==0)
        {
            temp=(arr[i] ^ arr[i+1]);
        }
        if(i>1&&i<=n-1)
        {
            temp=(temp ^arr[i]);
        }
    }
    cout<<temp;
    return 0;
}