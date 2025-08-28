//finding number in sorted 2d array
#include<iostream>
using namespace std;
bool method1(int key,int a,int b,int ar[][]) 
{  
    int i,j;//Method 1
    int n=a,m=b;
    for(i=0;i<n;i++)//going to each number and checking it
    {
        for(j=0;j<m;j++)
        {
            if(arr[i][j]==key)
            {
               return true;
            }
        }
    }
    return false;
}
int main()
{
    int n,m;
    cout<<"Enter the rows and column\n";
    cin>>n>>m;
    int arr[n][m];
    int key;
    cout<<"Enter the number that is to be searched\n";
    cin>>key;
    cout<<"Enter the elements of the array\n";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>arr[i][j];
        }
    }
    cout<<method1(key,n,m,arr);
    //method 2
    //using the help of th sorted array
    int i=0;
    int j=m-1;
    int num=0;
    while(num!=arr[n-1][0])
    {
        if(key<arr[i][j])
        {
            j--;
        }
        else if(key>arr[i][j])
        {
            i++;
        }
        else if(key==arr[i][j])
        {
            cout<<"element is found";
            return 0;
        }else
        {

        }
        num==arr[i][j];
    }
    if(num==arr[n-1][0])
    {
        cout<<"Element not found";
    }
    return 0;
}