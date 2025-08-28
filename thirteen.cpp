#include<iostream>
//Finding the ten multiple of the number using for loop
//sumof all posituve nuumbers
using namespace std;
int main()
{
    int num,sum1,i,num2,sum2=0;
    cout<<"Enter the number\n";
    cin>>num>>num2;
    for(i=0;i<=10;i++) 
    {
        sum1=num*i;
        cout<<sum1<<endl;
        sum1=0;
    }
    while(num2>0)
    {
        sum2=sum2+num2;
        cin>>num2;
    }
    cout<<sum2;
    return 0;
}
