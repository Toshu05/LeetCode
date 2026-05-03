#include<iostream>
using namespace std;
int summation(int n1)
{
    if(n1==1||n1==0)
    {
        return n1;
    }
    int sum=n1+summation(n1-1);
    return sum;
}
int factorial(int n2)
{
    if(n2==1||n2==0)
    {
        return 1;
    }
    int fact=n2*factorial(n2-1);
    return fact;
}
int power(int n3,int base)
{
    if(n3==0)
    {
        return 1;
    }
    int pow=base*power(n3-1,base);
    return pow;
}
int gcd_m1(int a,int b)
{
    if(a==b)
    {
        return a;
    }
    else
    {
        if(a>b)
        {
            return gcd_m1(a-b,b);
        }
        else
        {
            return gcd_m1(a,b-a);
        }
    }
}
int gcd_m2(int a,int b)
{
    if(a==0)
    {
        return b;
    }
    else if(b==0)
    {
        return a;
    }
    else
    {
        if(a>b)
        {
            return gcd_m2(a%b,b);
        }
        else
        {
            return gcd_m2(a,b%a);
        }
    }
}
int fibbonacci(int n4)
{
    if(n4==0)
    {
        return 0;
    }
    if(n4==1)
    {
        return 1;
    }
    return fibbonacci(n4-1)+fibonacci(n-2);
}
int main()
{
    int n1,n2,n3,base,a,b,n4;
    cin>>n1>>n2>>n3>>base>>a>>b>>n4;
    cout<<summation(n1)<<endl;
    cout<<factorial(n2)<<endl;
    cout<<power(n3,base)<<endl;
    cout<<gcd_m1(a,b)<<endl;
    cout<<gcd_m2(a,b)<<endl;
    cout<<fibbonacci(n4)<<endl;
}