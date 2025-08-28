#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool myCompare(pair<int,int>p1,pair<int,int>p2)
{
    return p1.first<p2.first;
}
int main()
{
    //og concept
    int temp=0,temp2=-1;
    int arr[8]={10,16,7,14,5,3,12,9};
    int ar[8]={0,1,2,3,4,5,6,7};
    for(int i=0;i<8;i++)
    {
        for(int j=i+1;j<8;j++)
        {
           if(arr[i]>arr[j])
           {
               temp=arr[i];
               arr[i]=arr[j];
               arr[j]=temp;

               temp2=ar[i];
               ar[i]=ar[j];
               ar[j]=temp2;
           }
        }
    }
    int temp1=-1;
    temp=-1;
    int a[8]={0,1,2,3,4,5,6,7};
    for(int i=0;i<8;i++)
    {
        for(int j=i+1;j<8;j++)
        {
            if(ar[i]>ar[j])
            {
                temp=ar[i];
                ar[i]=ar[j];
                ar[j]=temp;

                temp1=a[i];
                a[i]=a[j];
                a[j]=temp1;
            }
        }
    }
    for(int i=0;i<8;i++)
    {
        cout<<a[i]<<" ";
    }
    //New concept using vector and pair
    int array[]={10,16,7,14,5,3,12,9};
    vector<pair<int,int>> v;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {
        /*pair<int,int> p;
        p.first=arr[i];

        p.second=i;*/
        v.push_back(make_pair(arr[i],i));
        sort(v.begin(),v.end(),myComapre);
        for(int i=0;i<v.size();i++)
        {
            array[v[i].second]=i;
        }
        for(int i=0;i<v.size();i++)
        {
            cout<<array[i]<<" ";
        }
    }
    return 0; 
}