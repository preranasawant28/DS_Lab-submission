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

    cout<<"Duplicate elements= ";
    for(i=0;i<5;i++)
        {
            for(j=i+1;j<5;j++)
                {
                    if(a[i]==a[j])
                    {
                        cout<<a[i]<<" ";
                        break;
                    }
                }
        }
    return 0;
}