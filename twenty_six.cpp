//write a program to add 2 numbers using function
#include<iostream>
using namespace std;
int add(int num1,int num2)
{
   int sum=num1+num2;
   int sum1=num1+num2;
   return sum1;
}
int main()
{
    int a,b;
    cin>>a>>b;
    cout<<add(a,b)<<endl;
    return 0;
}