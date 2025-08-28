//findinf the elements
#include<iostream>
using namespace std;
int  main()
{
    int n,m;
    cout<<"Enter the number of rows and column\n";
    cin>>n>>m;
    int arr[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>arr[i][j];
        }
    }
    int key;
    cout<<"ENTER THE KEY\n";
    cin>>key;
    int i=0,j=0;
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            if(arr[i][j]==key)
            {
                cout<<"Elements is found";
            }
        }
    }
    if(i==(n)&&j==m)
    {
        cout<<"Element not found";
    }
    return 0;
}