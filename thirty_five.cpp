#include<iostream>
using namespace std;
int Binary_Search(int arr[],int n,int key)
{
    int a=0;int b=n;
    while(a<=b)
    {
       int mid=(a+b)/2;
       if(arr[mid]==key){
        return mid;
       }
       else if(arr[mid]>key){
           b=mid-1;
       }
       else{
        a=mid+1;
       }
    }
    return -1;
}
int main()
{
   int n;
   cout<<"Enter the size of the array\n";
   cin>>n;
   int array[n];
   for(int i=0;i<n;i++)
   {
       int num;
       cin>>num;
       array[i]=num;
   }
   int key;
   cout<<"Enter the key to be searched ";
   cin>>key;
   cout<<Binary_Search(array,n,key);
   return 0;
}