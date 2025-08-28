#include<iostream>
using namespace std;
class Student
{
    string name;
    public:
    int age;
    bool gender;
    void setName(string s)
    {
        name=s;
    }
    void printInfo()
    {
        cout<<name;
        cout<<age;
        cout<<gender;
    }
};
int main()
{
    Student arr[3];
    string s;
    for(int i=0;i<3;i++)
    {
        
        cin>>s;
        cin>>arr[i].age;
        cin>>arr[i].gender;

    }
    /*
    for(int i=0;i<3;i++)
    {
        cout<<arr[i].name;
        cout<<arr[i].age;
        cout<<arr[i].gender;

    }*/
   //we can either use above loop for printing or we can use printInfo() function
    for(int i=0;i<3;i++)
    {
        arr[i].printInfo();
    }
    return 0;
}
