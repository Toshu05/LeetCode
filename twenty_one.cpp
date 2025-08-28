//Printing rectangular pattern (i is used)
//printing hollow rectangle (q & k is used)
//printing inverted pyramid (a & b &c is used)
//Printing half pyramid with 180 degree rotation (z & x & v& d & e )
/*1      (u & p & t) 
  2 2
  3 3 3
  4 4 4 4
  5 5 5 5 5*/
/* Floyd triangle
  1 
  2  3
  4  5  6
  7  8  9  10
  11 12 13 14 15*/
/* *      *
   **    **
   ***  ***
   ********
   ********
   ***  ***
   **    **
   *      *
*/
#include<iostream>
using namespace std;
int main()
{
    int i;
    for(i=0;i<5;i++)
    {
        cout<<"* * * * *"<<endl;
    }
    cout<<""<<endl;
    int q,k=0;
    for(q=0;q<5;q++)
    {
        if(k==1||k==2||k==3)
        {
            cout<<"*       *\n";
        }
        else
        {
            cout<<"* * * * *"<<endl;
        }
        k++;
    }
    cout<<""<<endl;
    int a,b,c=0;
    for(a=0;a<5;a++)
    {
        for(b=5-c;b>0;b--)
        {
            cout<<"* ";
        }
        cout<<endl;
        c++;
    }
    //My method                  //Lecture given method
    int z,x,v,d=1,e=4;
    for(z=0;z<5;z++)             //int(i=1;i<=5;i++){
    {                            //   int (j=1;j,=5;j++){
        for(x=e;x>0;x--)         //       if(j!=5-i){
        {                        //           cout<<" ";}
            cout<<" ";           //       else{
        }                        //       cout<<"*"";}
        for(v=0;v<d;v++)
        {
            cout<<"*";
        }
        cout<<""<<endl;
        d++;
        e--;
    }
    cout<<""<<endl;
    int u,p,t=1;
    for(u=0;u<5;u++) 
    /*int n;
     cin>>n;
     for(int i=1;i<=n;i++)
     {
        for(int j=1;j<=1;j++)
        {
            cout<<i<<" ";
        } 
        cout<<endl;
     }*/
    {
        for(p=0;p<5;p++)
        {
            if(p<=t)               
            {
                cout<<t<<" ";
            }
            else
            {
                break;
            }
        }
        cout<<""<<endl;
        t++;
    }
    int o,r,m=1;
    for(o=0;o<5;o++)
    {
        for(r=0;r<5;r++)
        {
            if(r<=o)
            {
                cout<<m<<" ";
                m++;
            } 
        }
        cout<<endl; 
    }
    cout<<endl;
    int n;
    cin>>n;
    for(int h=1;h<=n;h++)
    {
        for(int j=1;j<=h;j++)
        {
             cout<<"*";
        }
        int space=2*n-2*h;
        for(int j=1;j<=space;j++)
        {
            cout<<" ";
        }
        for(int j=1;j<=h;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    for(int h=n;h>=1;h--)
    {
        for(int j=1;j<=h;j++)
        {
             cout<<"*";
        }
        int space=2*n-2*h;
        for(int j=1;j<=space;j++)
        {
            cout<<" ";
        }
        for(int j=1;j<=h;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
     return 0;
}