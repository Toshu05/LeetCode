#include<iostream>//Basics of loop itertions
using namespace std;
int main()
{
    int a,sum=0;
    for(a=0;a<=10;a++)
    {
        cout<<"Hello world\n";
    }
    for(int num=1;num<=10;num++)
    {
        sum=sum+num;
    }
    cout<<sum;
}