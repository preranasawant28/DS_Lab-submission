#include<iostream>
using namespace std;

int main()
{
    int a[5],i,j,choice;
    int max,min,sum,second;
    int even[5],odd[5],e,o;
    float avg;

    do
    {
        cout<<"\n\n----- ARRAY OPERATIONS -----";
        cout<<"\n1. Declaration, Initialisation and Display";
        cout<<"\n2. Find Maximum and Minimum";
        cout<<"\n3. Find Sum and Average";
        cout<<"\n4. Reverse Array Elements";
        cout<<"\n5. Find Duplicate Elements";
        cout<<"\n6. Find Even and Odd Numbers";
        cout<<"\n7. Find Second Largest Number";
        cout<<"\n8. Remove Duplicate Elements";
        cout<<"\n9. Exit";

        cout<<"\nEnter your choice= ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"\nEnter array elements= ";

                for(i=0;i<5;i++)
                {
                    cin>>a[i];
                }

                cout<<"Array elements are= ";

                for(i=0;i<5;i++)
                {
                    cout<<a[i]<<" ";
                }
                break;

            case 2:
                max=a[0];
                min=a[0];

                for(i=1;i<5;i++)
                {
                    if(a[i]>max)
                    {
                        max=a[i];
                    }

                    if(a[i]<min)
                    {
                        min=a[i];
                    }
                }

                cout<<"Maximum number= "<<max;
                cout<<"\nMinimum number= "<<min;
                break;

            case 3:
                sum=0;

                for(i=0;i<5;i++)
                {
                    sum=sum+a[i];
                }

                avg=sum/5.0;

                cout<<"Sum= "<<sum;
                cout<<"\nAverage= "<<avg;
                break;

            case 4:
                cout<<"Reverse array elements= ";

                for(i=4;i>=0;i--)
                {
                    cout<<a[i]<<" ";
                }
                break;

            case 5:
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
                break;

            case 6:
                e=0;
                o=0;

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

                cout<<"Even numbers= ";

                for(i=0;i<e;i++)
                {
                    cout<<even[i]<<" ";
                }

                cout<<"\nOdd numbers= ";

                for(i=0;i<o;i++)
                {
                    cout<<odd[i]<<" ";
                }
                break;

            case 7:
                max=a[0];
                second=-99999;

                for(i=0;i<5;i++)
                {
                    if(a[i]>max)
                    {
                        second=max;
                        max=a[i];
                    }
                    else if(a[i]>second && a[i]<max)
                    {
                        second=a[i];
                    }
                }

                if(second==-99999)
                {
                    cout<<"Second largest number not found";
                }
                else
                {
                    cout<<"Second largest number= "<<second;
                }
                break;

            case 8:
                cout<<"Array after removing duplicates= ";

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
                break;

            case 9:
                cout<<"Thank you!";
                break;

            default:
                cout<<"Invalid choice!";
        }

    }while(choice!=9);

    return 0;
}