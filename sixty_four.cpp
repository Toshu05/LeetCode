#include<iostream>
using namespace std;
int main()
{
    /*Fining the number of 1 in the binary form of numbers using bitwise operators
    */
   int n;//n>0
   cout<<"Enter the number\n";
   cin>>n;
   int count=1;//because the count value is not updated because in the case where (n& n-1)=0 
   while((n &(n-1))!=0)
   {
       count++;
       n=n &(n-1);
   }
   cout<<count<<endl;
   return 0;
}