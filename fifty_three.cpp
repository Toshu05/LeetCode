//Multiplication of matrix;
#include<iostream>
using namespace std;
int main()
{
    int n1,n2,n3;
    cin>>n1>>n2>>n3;
    int arr[n1][n2];
    int ar[n2][n3];
    for(int i=0;i<n1;i++)
    {
        for(int j=0;j<n2;j++)
        {
            cin>>arr[i][j];
        }
    }
   for(int i=0;i<n2;i++)
   {
       for(int j=0;j<n3;j++)
       {
           cin>>ar[i][j];
       }
   }
   int i=0,k=0,j=0,store=0;
    while(i<n1)//0 //0 //0
    {
        for(j=0;j<n2;j++)
        {
           store+=arr[i][j]*ar[j][k];
        }
        cout<<store<<"  ";
        store=0;
        if(k<n3)//0 //1 //2
        {
            if(k==n3-1)//false //false //true
            {
                i++;
                cout<<endl;
            }
            k+=1;//1 //2 //3 
            if(k==n3)//false
            {
                k=0;
            }
        }
    }
    return 0;
}