#include<iostream>
#include<sstream>
using namespace std;
int placevalue(int q)
{
    int count;
    while(q>0)
    {
        count++;
        q=q/10;
    }
    return count;
}
int reverse(int n)
{
    int store=n%10;
    std::cout<<store;
    n/=10;
    std::cout<<endl;
    return 0;
}
int main()
{
    int a,b;//hera a is greater than b
    std::cout<<"Enter two binary numbers\n";
    cin>>a>>b;
    int carry=0,s1=0,s2=0;
    string str="";
    std::cout<<placevalue(a)<<endl;
    for(int i=0;i<=placevalue(a);i++)
    {
        s1=a%10;
        s2=b%10;
        if(s1+s2+carry==2){
            str=str+"0";
            if(carry==1){
                carry=0;
            }
            carry+=1;
        }
        else if(s1+s2+carry>=2){
            str=str+"1";
            if(carry==1){
                carry=0;
            }
            carry+=1;
        }
        else if(s1+s2+carry==0){
            str=str+"0";
        }    
        else{
             str=str+"1";
        }
        a/=10;
        b/=10;
    }
    std::cout<<str<<endl;
    stringstream geek;
    geek<<str;
    int num=0;
    geek>>num;
    std::cout<<num<<endl;
    std::cout<<reverse(num)<<endl;
    return 0;
}