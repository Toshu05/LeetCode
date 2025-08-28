//Spiral order matrix transversal 
#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"Enter the rows and column\n";
    cin>>n>>m;
    int arr[n][m];
    int i=0,j=0,k=0,l=0;
    for(i=k;i<n;i++)
    {
        for(int j=l;j<m;j++)
        {
           cin>>arr[i][j];
        }
    }
    for(i=k;i<n;i++)
    {
        for(int j=l;j<m;j++)
        {
            if(i==0||i==n-1)
            {
                cout<<arr[i][j];
            }
            else if(i>0&&i<n-1&&(j==0||j==m-1))
            {
                cout<<arr[i][j];
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}