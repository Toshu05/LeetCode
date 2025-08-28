#include<iostream>
using namespace std;
int number(int start,int end)
{
    if(start==end)
    {
        return 1;
    }
    if(start>end)
    {
        return 0;
    }
    int count=0;
    for(int i=0;i<=6;i++)
    {
        count+=number(start+1,end);
    }
    return count;
}
int main()
{
   //number of ways in which we can go from one(start point) number to another(end point)
   int n1,n2;
   cin>>n1>>n2;
   cout<<number(n1,n2);
   return 0;
}