#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    int n1,n2;
    cin>>n1>>n2;
    cout<<"n1 & n2 " <<( n1 & n2 )<<endl;//AND operator 
    int i=(n1 & n2),j=0,count=0;
    while(i>0)//finding nu,ber of 1 in i;
    {
        if(i<=pow(2,j))
        {
            if(i<pow(2,j))
            {
                j--;
            }
            int k=pow(2,j);
            i=i % k;
            count++;
            j=0;
        }
        j++;
    }
    cout<<count;
    return 0;
}