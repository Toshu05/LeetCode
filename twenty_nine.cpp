//printing fbionacci series using functions
//printing factorial,of numbers using functions
/*1
  1 1
  1 2 1
  1 3 3 1
  1 4 6 4 1*/
#include<iostream>
using namespace std;
void fabionacci(int l)
{
    int a,b;
    cin>>a>>b;
    for(int i=0;i<=l;i++)
    {
        int n1=a+b;//3 //5 //8
        cout<<n1<<" ";
        a=b;//2 //3
        b=n1;//3 //5
    }
    cout<<endl;
    return;
}
int factorial(int c)
{
int fact=1;
if(c==1||c==0)
{
    return fact;
}
for(int i=2;i<=c;i++)
{
    fact*=i;
}
return fact;
}
int main()
{
    int n,r;
    cin>>n>>r;
    fabionacci(n);
    int nCr=factorial(n)/(factorial(r)*factorial((n-r)));
    cout<<nCr<<endl;
    int j;
    cin>>j;
    for(int i=0;i<=j;i++)
    {
        for(int k=0;k<=i;k++)
        {
            int nCr1=factorial(i)/(factorial(k)*factorial((i-k)));
            cout<<nCr1<<" ";
        }
        cout<<endl;
    }
    return 0;
}
