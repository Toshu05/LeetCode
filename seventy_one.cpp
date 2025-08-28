#include<iostream>
#include<math.h>
#include<string>
using namespace std;
/*Write a program to find the unique number in an array where all the number except onr are present thrice*/
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int ar[32];
    for(int i=0;i<32;i++)
    {
        ar[i]=0;
    }
    int j=0;
    for(int i=0;i<n;i++)
    {
        while(arr[i]>0)//5 //1
        {
            if(arr[i]<=pow(2,j))//yes at j=3 //yes at 0
            {
                if(arr[i]<pow(2,j))//yes at j=3 //no at j=0
                {
                    j--;//2
                }
                int k=pow(2,j);
                arr[i]=(arr[i] % k);//1 //0
                ar[j]++;//1
                j=-1;//-1
            }
            j++;//0
        }
    }
    string str="";
    for(int i=31;i>=0;i--)
    {
        if(ar[i]%3==0&&ar[i]>0)
        {
            str+="0";
        }
        if(ar[i]%3==1&& ar[i]>0)
        {
            str+="1";
        }
    }
    int number=stoi(str);
    int sum=0;
    while(number>0)
    {
        int temp=number%10;
        sum+=pow(2,temp);
        number=number/10;
    }
    cout<<sum;
    return 0;
}