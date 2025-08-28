#include<iostream>
using namespace std;
int main()
{
    //declaring a 2d array dynmaically
    int m=3;
    int n=4;
    int *arr=new int[m*n];//here arr is a pointer hat acts as address(index)
    int a=1;
    int b=2;
    int c=3;
    int *arr1=new int[a*b*c];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>*(arr+i+j);
        }
    }
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            for(int k=0;k<c;k++)
            {
                cin>>*(arr1+a+b+c);
            }
        }
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<*(arr+i+j)<<" ";
        }
        cout<<endl;
    }
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            for(int k=0;k<c;k++)
            {
                cout<<*(arr1+a+b+c);
            }
        }
    }
    delete[]arr;
    arr=NULL;
    delete[]arr1;
    arr1=NULL;
    return 0;
}