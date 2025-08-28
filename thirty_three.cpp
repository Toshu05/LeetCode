//Array intro program;
//array devlaration
//asking value of defined array from the user
//finding max and min of 
#include<iostream>
using namespace std;
int main()
{
    int array[4]={10,20,30,40};
    cout<<array[3]<<endl;;
    int n,temp;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>temp;
        arr[i]=temp;
        temp=0;
    }
    int t1=arr[0],t2=arr[0],maxi,mini;
    for(int j=1;j<n;j++){
        maxi=max(t1,arr[j]);
        t1=maxi;
        mini=min(t2,arr[j]);
        t2=mini;
    }
    cout<<"Maximum number "<<maxi<<endl;
    cout<<"Minimum number "<<mini;
    return 0;
}