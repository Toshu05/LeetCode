#include<iostream>
#include<math.h>
using namespace std;
int knapsack(int value[],int wt[],int n,int w)
{
    if(n==0||wt==0)
    {
        return 0;
    }
    if(wt[n-1]>w)
    {
        return(knapsack(value,wt,n-1,w));
    }
    return max(knapsack(value,wt,n-1,w-wt[n-1])+ value[n-1],knapsack(value,wt,n-1,w));
}
int main()
{
    //knapsack problem
    int wt[3]={10,20,30};
    int value[3]={100,50,150};
    cout<<knapsack(value,wt,3,50);
    return 0;
}