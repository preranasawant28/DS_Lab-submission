#include<iostream>
using namespace std;

int main()
{
  int a[5],i,sum=0;
    float avg;

    cout<<"enter the array element= ";

    for(i=0;i<5;i++)
        {
            cin>>a[i];
        }
    for(i=0;i<5;i++)
        {
            sum=sum+a[i];
        }
    avg=sum/5.0;

    cout<<"Sum for array element= "<<sum<<endl;
    cout<<"Average of array element= "<<avg;
    return 0;
}