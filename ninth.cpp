#include<iostream>//To know whether the trianagle is of what type according to the sides
using namespace std;
int main()
{
    int s1,s2,s3;
    cout<<"Enter the lengths of sides of triangle\n ";
    cin>>s1>>s2>>s3;
    if(s1==s2&&s2==s3&&s3==s1)
    {
        cout<<"The triangle is equilateral";
    }
    else if(s1!=s2&&s2!=s3&&s3!=s1)
    {
        cout<<"The triangle is scalene";
    }
    else
    {
        cout<<"The triangle is isosceles";
    }
    return 0;
}