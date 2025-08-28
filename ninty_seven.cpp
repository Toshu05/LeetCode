#include<iostream>
using namespace std;
int factorial(int n)
{
    int fact=1;
    for(int i=1;i<n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int finding_ways(int n)
{
    if(n==1)
    {
        return 1;
    }
    int ways=finding_ways(n-1);
    return (factorial(n)/(factorial(2)*factorial(n-2)))+ways;
}
int main()
{
    //find the number of ways in which we can pair up or leave single n people
    int n;
    cin>>n;
    cout<<finding_ways(n);
    return 0;
}