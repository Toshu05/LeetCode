#include<iostream>
using namespace std;
int main()
{
    int n=0;
    int arr[25];
    cout<<"Ener the speed of the horses";
    for(int i=0;i<25;i++)
    {
        cin>>n;
        arr[i]=n;
    }
    int ar[5];
    int a[5];
    int j=1,k=0,counter=0,count=0;
    while(counter<5)
    {
        for(int i=5*k;i<5*j;i++)
        {
            ar[count]=arr[i]; 
            cout<<ar[count]<<" ";
            count++;  
        }
        count=0;
        cout<<endl;
        int t1=0,maxi=0;
        for(int i=0;i<5;i++)
        {
            maxi=max(t1,ar[i]);
            t1=maxi;
        }
        cout<<t1;
        cout<<endl;
        a[counter]=t1;
        counter++;
        j++;
        k++;
    }
    for(int i=0;i<5;i++)
    {
        for(int j=k;j<5;j++)
        {
            if(a[j]<a[i]){
            int c=0;
            c=a[j];
            a[j]=a[i];
            a[i]=c;
            }
        }
        k++;
    }
    cout<<a[2]<<" "<<a[3]<<" "<<a[4];
    return 0;
}