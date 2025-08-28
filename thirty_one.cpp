//Adding two binary number using functions
#include<iostream>
#include<Math.h>
using namespace std;
int binary_to_decimal(int a)
{
    int count=0,copy=a;
    while(a>0)
    {
        a/=10;
        count++;
    }
    int sum1=0;
    for(int i=0;i<count;i++)
    {
        if(copy%10==1)
        {
            sum1=sum1+(pow(2,i));
        }  
        copy/=10;    
    }
    return sum1;
}
int decimal_to_binary(int f)
{
    int h=0;
    while(f>=pow(2,h))
    {
        h=h+1;
    }
    h=h-1;
    for(int i=h;i>=0;i--)
    {
        if(f>=(pow(2,i)))
        {
            cout<<1<<" ";
            f-=pow(2,i);  
        }
        else
        {
            cout<<0<<" ";
        }
    }
    cout<<endl;
    return 0;

}
int main()
{
    int c,d;
    cout<<"Enter two binnary numbers\n";
    cin>>c>>d;
    cout<<binary_to_decimal(c)<<" "<<binary_to_decimal(d)<<endl;
    int sum=binary_to_decimal(c)+binary_to_decimal(d);
    cout<<decimal_to_binary(sum)<<endl;
    return 0;
}