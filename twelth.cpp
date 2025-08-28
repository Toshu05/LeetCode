#include<iostream>//basic program of do while loop
using namespace std;
int main()
{
    int num;
    cin>>num;
    do
    {
        cout<<"Number is positive"<<endl;
        cin>>num;
    } 
    while (num>0);
    cout<<"The number is negative";
    return 0;   
}