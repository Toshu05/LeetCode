//more practice questions
/*write a program to print the ascii value of any given character
  write a program to display all factors of a number
  write a program to find the factorial of a given number
  write a program to find whether a given character is a vowel or a consonant
*/
#include<iostream>
using namespace std;
int main()
{
    char ch;
    cout<<"enter a character\n";
    cin>>ch;
    int ascii=ch;
    cout<<ascii<<endl;
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
    {
        cout<<"vowel\n";
    }
    else
    {
        cout<<"not prime\n";
    }
    int n,factorial=1;
    cout<<"eneter a number\n";
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            cout<<i<<" ";
        }
        factorial*=i;
    }
    cout<<endl;
    cout<<factorial;
}