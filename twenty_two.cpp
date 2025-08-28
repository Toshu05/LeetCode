#include<iostream>
using namespace std;
int main()
{
   /*1 2 3 4 5
     1 2 3 4 
     1 2 3
     1 2
     1*/
   for(int i=0;i<5;i++)
   {
       for(int j=1;j<=5-i;j++)
       {
           cout<<j<<" ";
       }
        cout<<endl;
    }
    cout<<endl;
    /*1
      0 1
      1 0 1
      0 1 0 1
      1 0 1 0 1*/
    for(int i=5;i>0;i--)
    {
        for(int j=1;j<=6-i;j++)
        {
            
            if(i%2!=0)          
            {
                if(j%2!=0)
                {
                    cout<<"1 ";
                }
                else
                {
                    cout<<"0 ";
                }
            }
            else
            {
                if(j%2!=0)
                {
                    cout<<"0 ";
                }
                else
                {
                    cout<<"1 ";
                }
            }
        }
        cout<<endl;
    }
    cout<<endl;
    /*    * * * * *
         * * * * *
        * * * * *
       * * * * *
      * * * * * 
      */
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            cout<<" ";
        }
        for(int k=1;k<=n;k++)
        {
            cout<<"* ";
        }
            cout<<endl;
    }
    cout<<endl;  
    /*   1
        1 2
       1 2 3
      1 2 3 4
     1 2 3 4 5*/ 
     for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            cout<<" ";
        }
        for(int k=1;k<=i;k++)
        {
            cout<<k<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    /*    
             1
           2 1 2
         3 2 1 2 3
       4 3 2 1 2 3 4
     5 4 3 2 1 2 3 4 5*/
    int h=4;
    for(int i=1;i<=n;i++)
    {
        for(int k=h;k>0;k--)
        {
            cout<<"  ";
        }
        h--;
        for(int a=i;a>=1;a--)
        {
            if(a!=1)
           {
                cout<<a<<" ";
           }
        }
        for(int j=1;j<=i;j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    /*     *
         * * *
       * * * * *
     * * * * * * *
     * * * * * * * 
       * * * * * 
         * * *
           * 
    */
    int p=3;
    for(int i=1;i<=4;i++)
    {
        for(int j=p;j>0;j--)
        {
            cout<<"  ";
        }
        p--;
        for(int a=i;a>=1;a--)
        {
            if(a!=1)
            {
                cout<<"* ";
            }
        }
        for(int k=1;k<=i;k++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    int l=0,s=4,c=4;
    for(int i=1;i<=4;i++)
    {
        for(int j=l;j>0;j--)
        {
            cout<<"  ";
        }
        l++;
        for(int k=c;k>0;k--)
        {
            cout<<"* ";
        }
        c--;
        for(int a=s;a>0;a--)
        {
            if(a!=1)
            {
                cout<<"* ";
            }
        }
        s--;
        cout<<endl;
    }
    /* *   *
      * * * *
     *   *   *
    */
    cout<<endl;
    int num;
    cin>>num;
    for(int i=1;i<4;i++)
    {
        for(int j=1;j<=num;j++)
        {
            if((i+j)%4==0||i==2&j%4==0)
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
        return 0;
}