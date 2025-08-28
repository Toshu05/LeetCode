//sum of first n natural numbers
//Check pythagorian triplet
/*Conversations
a)binary to decimal
b)octal to decimal
c)hexadecimal to decimal
d)decimal to binary
e)decimal to octal 
f)decimal to hexadecimal
*/
//add two binary numbers 
#include<iostream>
#include<math.h>
using namespace std;
int nat(int n)
{
    int sum=0;
    for(int i=1;i<=n;i++)
    {
       sum+=i;
    }
    return sum;
}
int  triplet(int b,int p,int h)
{
    if(pow(h,2)==(pow(b,2)+pow(p,2)))
    {
        cout<<"pythagoras triplet\n";
    }
    else
    {
        cout<<"Not a pythagoras triplet\n";
    }
    return 0;
}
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
int octal_to_decimal(int b)
{
   int r=0,t=0,sum2=0;
   while(b>0)
   {
    
    t=b%10;
    sum2=sum2+(t*pow(8,r));
    b=b/10;
    r++;
   }
   return sum2;
}
int hexadecimal_to_decimal(int u)
{
    int d,sum3=0,count1=0;
    while(u>0)
    {
        d=u%10;
        sum3+=(d*(pow(16,count1)));
        u/=10;
        count1++;
    }
    return sum3;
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
int decimal_to_octal(int z)
{
    int v,count=0,n,i1;
    while(z>=pow(8,v))
    {
        count++;
    }
    count-=1;
    for(v=count;v>=0;v--)
    {
       for(i1=0;i1<=9;i1++)
       {
           n=i1*pow(8,v);
           if(n>=z)
           {
               break;
           }
       }
       i1-=1;
       cout<<i1;
    }
    return 0;
}
int decimal_to_hexadecimal(int x)
{
    int v,count=0,n,i1;
    while(x>=pow(16,v))
    {
        count++;
    }
    count-=1;
    for(v=count;v>=0;v--)
    {
       for(i1=0;i1<=9;i1++)
       {
           n=i1*pow(16,v);
           if(n>=x)
           {
               break;
           }
       }
       i1-=1;
       cout<<i1;
    }
    return 0;
}
int main()
{
    int q;
    cin>>q;
    cout<<nat(q)<<endl;
    int l,k,j;
    cout<<"Enter l,b,h\n";
    cin>>l>>k>>j;
    cout<<triplet(l,k,j);
    int w;
    cout<<"Enter a binary number\n";
    cin>>w;
    cout<<binary_to_decimal(w)<<endl;
    int e;
    cout<<"Enter an octal number\n";
    cin>>e;
    cout<<octal_to_decimal(e)<<endl;
    int u;
    cout<<"Enter an hexadecimal number\n";
    cin>>u;
    cout<<hexadecimal_to_decimal(u)<<endl;
    int g;
    cout<<"Enter a decimal number\n";
    cin>>g;
    cout<<decimal_to_binary(g)<<endl;
    int m;
    cout<<"Enter a decimal number\n";
    cin>>m;
    cout<<decimal_to_octal(m)<<endl;
    int b1;
    cout<<"Enter the decimal number\n";
    cin>>b1;
    cout<<decimal_to_hexadecimal(b1)<<endl;
    return 0;
}