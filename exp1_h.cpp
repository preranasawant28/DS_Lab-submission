#include<iostream>
using namespace std;

int main()
{
   int a[5],i,j;

    cout<<"Enter the array element= ";
    for(i=0;i<5;i++)
        {
            cin>>a[i];
        }

    cout<<"Array after removing Duplicate element= ";
    for(i=0;i<5;i++)
        {
            for(j=0;j<i;j++)
                {
                    if(a[i]==a[j])
                    {
                        break;
                    }
                }
            if(i==j)
            {
                 cout<<a[i]<<" ";
             }
        }
    return 0;
}