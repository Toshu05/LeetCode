//finding if number is power of 2
#include<iostream>
using namespace std;
bool isPowerOf(int n)
{
    return (n && !(n & n-1));
}
int main()
{
    int n;
    cin>>n;
    cout<<isPowerOf(n);
    return 0;
}