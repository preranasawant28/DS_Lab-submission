#include<iostream>
using namespace std;

int main()
{
    int a[5],i,max,second;
    cout<<"Enter the array elemants= ";

    for(i=0;i<5;i++)
        {
            cin>>a[i];
        }
    max=a[0];
    second=a[0];

    for(i=1;i<5;i++)
        {
            if(a[i]>max)
            {
                second=max;
                max=a[i];
            }
            else if(a[i]>second && a[i]!=max)
            {
                second=a[i];
            }
        }
         cout<<"maximum number= "<<max<<endl;
         cout<<"second largest number= "<<second;
    return 0;
}