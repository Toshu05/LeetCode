#include<iostream>
using namespace std;
class A
{
     public:
     int  add(int a,int b)
     {
        int sum=a+b;
        return sum;
     }
};
class B:public A
{
    
};
int main()
{
    B b;
    cout<<b.add(4,5);
    return 0;
}