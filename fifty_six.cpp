//checking if a word is palindrome
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    char arr[n+1];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    } 
    int k=n/2+n%2;
        for(int i=0;i<=k;i++)
        {
            if(arr[i]!=arr[n-1-i])
            {
                cout<<arr[i]<<" "<<arr[n-1-i];
                cout<<"Not a palindrome";
                return 0;
            }
        }
        cout<<"Is a palindrome";
    return 0;
}