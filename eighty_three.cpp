#include<iostream>
using namespace std;
bool check(int arr[],int n)
{
    if(n==0||n==1)
    {
        return true;
    }
   //Here arr[n-1]is for 5&&arr[n-2] is for 4 initially
   //check(arr,n-1) iterates the function upto the last case where n==1
    return(arr[n-1]>=arr[n-2]&&check(arr,n-1));
}
int main()//check if an array is sorted or not
{
    int arr[6]={2,1,3,4,5,6};
    if(check(arr,6))
    {
       cout<<"YES";
    }
    else
    {
       cout<<"NO";
    }
    return 0;
}
