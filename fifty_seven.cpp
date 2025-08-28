//largest word in the array
#include<iostream>
#include<climits>
#include<math.h>
using namespace std;
int main()// There are four pillars in the palace 
{         // 1    6   10   15     23
    int n;
    cout<<"Enter the size of the array\n";
    cin>>n;
    char arr[n+1];
    arr[0]='\0';
    for(int i=1;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<=n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
    int t1=0,t2=0,t3=INT_MIN,s1=0,s2=0,diff=0;
    for(int i=1;i<n;i++)
    {
       if((arr[i])=='\0')
       {
            t1=i;//6 //10 //15 //23
       }
       diff=t1-t2;//6 //4 //5 //8
       if(max(diff,t3)==diff)
       {
           s1=t1;//6 //6 //6 //23
           s2=t2;//0 //0 //0 //8
       }
       t3=max(diff,t3);//6 //6 //6
       t2=t1;//6 //10 //15
    }
    for(int i=s2;i<s1;i++)
    {
        cout<<arr[i];
    }
    return 0;
}