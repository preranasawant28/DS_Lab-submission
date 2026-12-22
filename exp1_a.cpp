#include<iostream>
using namespace std;

int main()
{
   int a[5],i;

    cout<<"Enter the array element= ";
    for(i=0;i<5;i++)
        {
            cin>>a[i];
        }

    cout<<"Display the array elements= ";
    for(i=0;i<5;i++)
        {
            cout<<a[i]<<endl;
        }
    return 0;
}