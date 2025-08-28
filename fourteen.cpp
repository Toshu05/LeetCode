//usage of break and continue;
//how many days can sameer go out and how many days will his pocketmoney last
#include<iostream>
using namespace std;
int main()
{
    int day, pocketmoney,i=0;
    cin>>pocketmoney;
    for(day=0;day<=30;day++)
    {
        if(day%2==0)
        {
            continue;
        }
        if(pocketmoney<=0)
        {
            break;
        }
        cout<<"Can go out"<<endl;
        pocketmoney=pocketmoney-300;
        i=i+1;
        cout<<i;
    }
    return 0;
}