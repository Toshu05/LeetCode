//{"1","Two","3","4nine","Twenty6","4","36"}={1,3,4,36}
#include <iostream>
#include<array>
using namespace std;
int main ()
{
    int n;
    string arr[n];
    string str1,str2="";
    int i;
    cout<<"Enter the size of the array";
    cin>>n;
    for( i=0;i<n;i++)
    {
        cin>>str1;
        arr[i]=str1;
    }
    cout<<endl;
    for(int j=0;j<n-1;j++)
    {
        str2=arr[j];
        for(int k=0;k<str2.size();k++)
        {
            if(sizeof(str2[k])==1)
            {
                break;
            }
            else
            {
                cout<<str2;
            }
        }
    }
    return 0;
}
