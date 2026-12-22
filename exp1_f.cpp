#include<iostream>
using namespace std;

int main()
{
    int a[5],even[5],odd[5];
    int i,e=0,o=0;
    cout<<"Enter the array elements= ";

    for(i=0;i<5;i++)
        {
            cin>>a[i];
        }
    for(i=0;i<5;i++)
        {
            if(a[i]%2==0)
            {
                even[e]=a[i];
                e++;
            }
            else 
            {
                odd[o]=a[i];
                o++;
            }
         }
    cout<<"Even num= ";
    for(i=0;i<e;i++)
        {
            cout<<even[i]<<" "<<endl;
        }
    cout<<"Odd num= ";
    for(i=0;i<o;i++)
        {
            cout<<odd[i]<<" ";
        }
    return 0;
}