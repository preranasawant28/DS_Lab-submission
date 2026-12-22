#include<iostream>
using namespace std;

int main()
{
    int a[5],i,max=0,l,min;
    cout<<"Enter the array elemants= ";

    for(i=0;i<5;i++)
        {
            cin>>a[i];
        }
    for(i=0;i<5;i++)
        {
            if(a[i]>max)
            {
                max=a[i];
                l=i;
            }
        }
    cout<<"maximum number= "<<max <<endl;
    cout<<"Location  of max num= "<<l <<endl;
    for(i=0;i<5;i++)
        {
            if(a[i]<min)
            {
                min=a[i];
                l=i;
            }
        }
    cout<<"minimum number= "<<min <<endl;
    cout<<"Location  of min num= "<<l <<endl;

    return 0;
}