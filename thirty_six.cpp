//Selection sorting 
//{5,3,4,1,2}={1,2,3,4,5}
//Bubble sort
//inseertion sort
#include<iostream>
using namespace std;
int main()
{
    int k=0;
    int arr[5]={5,3,4,1,2};
    for(int i=0;i<5;i++)
    {
        for(int j=k;j<5;j++)
        {
            if(arr[j]<arr[i]){
            int c=0;
            c=arr[j];
            arr[j]=arr[i];
            arr[i]=c;
            }
        }
        k++;
    }
    for(int l=0;l<5;l++)
    {
        cout<<arr[l]<<" ";
    }
    cout<<endl;
    int ar[]={3,5,1,8,4,9};
    int counter=0;
    while(counter<5)
    {
        for(int i=0;i<5-counter;i++)
        {
            if(ar[i]<ar[i+1]){
                int temp=ar[i];
                ar[i]=ar[i+1];
                ar[i+1]=temp;
            }
        }
        counter++;
    }
    for(int m=0;m<6;m++)
    {
        cout<<ar[m]<<" ";
    }
    cout<<endl;
    int arrr[6]={12,45,23,51,19,8};
    for(int i=1;i<6;i++)
    {
        int current=arrr[i];
        int j=i-1;
        while(arrr[j]>current && j>=0)
        {
            arrr[j+1]=arrr[j];
            j--;
        }
        arrr[j+1]=current;
    }
    for(int i=0;i<6;i++)
    {
        cout<<arrr[i]<<" ";
    }
    return 0;
}