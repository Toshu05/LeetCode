#include<iostream>
using namespace std;
int main()
{
    //Method I 
    //Traditinal method to find gcd
    int n1,n2;
    cin>>n1>>n2;//6//8
    int arr[10];
    int ar[10];
    int i=2,j=0;
    for(int q=0;q<10;q++)
    {
        arr[q]=0;
        ar[q]=0;
    }
    while(n1>1)//24 //12 //6 //3
    {
        if(n1%i==0)//yes //yes //yes //yes
        {
            arr[j]=i;//2 //2 //2 //3
            n1=n1/i;
            j++;//1 //2 //3 //4
        }
        else{
            i++;
        }
    }
    i=2;
    j=0;
    while(n2>1)
    {
        if(n2%i==0)
        {
            ar[j]=i;
            n2=n2/i;
            j++;
        }
        else{
            i++;
        }
    }
    int result=1;
    for(int k=0;k<10;k++)
    {
        for(int l=0;l<10;l++)
        {
            if(arr[k]==ar[l]&&arr[k]!=0&&ar[l]!=0)
            {
                result*=arr[k];
                ar[l]=0;
                arr[k]=0;
            }
        }
    }
    cout<<result<<endl;
    //Uing euclid principle to get gcd
    int n3,n4;
    cin>>n3>>n4;
    while(n4!=0)
    {
        int rem=n3%n4;
        n3=n4;
        n4=rem;
    }
    cout<<"GCD IS"<<n3;
} 