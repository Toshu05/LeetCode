#include<iostream>
using namespace std;
void printer(int n)
{
    if(n==0)
    {
        return ;
    }
    cout<<n<<" ";//decreasing order of natural number till n
    printer(n-1);
    cout<<n<<" ";//increasing order of natural number till n
}
int main()
{
    int n=5;
    printer(n);
    return 0;
}