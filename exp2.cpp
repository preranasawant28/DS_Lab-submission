#include<iostream>
using namespace std;

int main()
{
    int a[10][10],b[10][10],c[10][10];
    int r1,c1,r2,c2;
    int i,j,k,choice;
    int sum,max,min;
    int flag=0;

    do
    {
        cout<<"\n\n----- 2D ARRAY OPERATIONS -----";
        cout<<"\n1. Declaration, Initialization and Display";
        cout<<"\n2. Addition";
        cout<<"\n3. Subtraction";
        cout<<"\n4. Multiplication";
        cout<<"\n5. Transpose";
        cout<<"\n6. Identity Matrix";
        cout<<"\n7. Sum of Diagonal Elements";
        cout<<"\n8. Sum of All Elements";
        cout<<"\n9. Find Maximum and Minimum";
        cout<<"\n10. Exit";

        cout<<"\nEnter your choice= ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Enter rows and columns= ";
                cin>>r1>>c1;

                if(r1<1 || r1>10 || c1<1 || c1>10)
                {
                    cout<<"Invalid size!";
                    break;
                }

                cout<<"Enter matrix elements= ";

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        cin>>a[i][j];
                    }
                }

                flag=1;

                cout<<"Matrix is= \n";

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        cout<<a[i][j]<<" ";
                    }
                    cout<<endl;
                }
                break;

            case 2:
                if(flag==0)
                {
                    cout<<"First enter Matrix A!";
                    break;
                }

                cout<<"Enter second matrix elements= ";

                cout<<"Enter rows and columns= ";
                cin>>r2>>c2;

                if(r1!=r2 || c1!=c2)
                {
                    cout<<"Addition not possible!";
                    break;
                }

                for(i=0;i<r2;i++)
                {
                    for(j=0;j<c2;j++)
                    {
                        cin>>b[i][j];
                    }
                }

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        c[i][j]=a[i][j]+b[i][j];
                    }
                }

                cout<<"Addition= \n";

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        cout<<c[i][j]<<" ";
                    }
                    cout<<endl;
                }
                break;

            case 3:
                if(flag==0)
                {
                    cout<<"First enter Matrix A!";
                    break;
                }

                cout<<"Enter rows and columns of second matrix= ";
                cin>>r2>>c2;

                if(r1!=r2 || c1!=c2)
                {
                    cout<<"Subtraction not possible!";
                    break;
                }

                cout<<"Enter second matrix elements= ";

                for(i=0;i<r2;i++)
                {
                    for(j=0;j<c2;j++)
                    {
                        cin>>b[i][j];
                    }
                }

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        c[i][j]=a[i][j]-b[i][j];
                    }
                }

                cout<<"Subtraction= \n";

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        cout<<c[i][j]<<" ";
                    }
                    cout<<endl;
                }
                break;

            case 4:
                if(flag==0)
                {
                    cout<<"First enter Matrix A!";
                    break;
                }

                cout<<"Enter rows and columns of second matrix= ";
                cin>>r2>>c2;

                if(c1!=r2 || r2>10 || c2>10 || r2<1 || c2<1)
                {
                    cout<<"Multiplication not possible!";
                    break;
                }

                cout<<"Enter second matrix elements= ";

                for(i=0;i<r2;i++)
                {
                    for(j=0;j<c2;j++)
                    {
                        cin>>b[i][j];
                    }
                }

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c2;j++)
                    {
                        c[i][j]=0;

                        for(k=0;k<c1;k++)
                        {
                            c[i][j]=c[i][j]+a[i][k]*b[k][j];
                        }
                    }
                }

                cout<<"Multiplication= \n";

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c2;j++)
                    {
                        cout<<c[i][j]<<" ";
                    }
                    cout<<endl;
                }
                break;

            case 5:
                if(flag==0)
                {
                    cout<<"First enter Matrix A!";
                    break;
                }

                cout<<"Transpose of matrix= \n";

                for(i=0;i<c1;i++)
                {
                    for(j=0;j<r1;j++)
                    {
                        cout<<a[j][i]<<" ";
                    }
                    cout<<endl;
                }
                break;

            case 6:
                if(flag==0)
                {
                    cout<<"First enter Matrix A!";
                    break;
                }

                if(r1!=c1)
                {
                    cout<<"Not an Identity Matrix!";
                    break;
                }

                flag=1;

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        if(i==j && a[i][j]!=1)
                        {
                            flag=0;
                        }

                        if(i!=j && a[i][j]!=0)
                        {
                            flag=0;
                        }
                    }
                }

                if(flag==1)
                    cout<<"Identity Matrix!";
                else
                    cout<<"Not an Identity Matrix!";

                // Matrix is already entered.
                flag=1;
                break;

            case 7:
                if(flag==0)
                {
                    cout<<"First enter Matrix A!";
                    break;
                }

                sum=0;

                for(i=0;i<r1 && i<c1;i++)
                {
                    sum=sum+a[i][i];
                }

                cout<<"Sum of diagonal elements= "<<sum;
                break;

            case 8:
                if(flag==0)
                {
                    cout<<"First enter Matrix A!";
                    break;
                }

                sum=0;

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        sum=sum+a[i][j];
                    }
                }

                cout<<"Sum of all elements= "<<sum;
                break;

            case 9:
                if(flag==0)
                {
                    cout<<"First enter Matrix A!";
                    break;
                }

                max=a[0][0];
                min=a[0][0];

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        if(a[i][j]>max)
                            max=a[i][j];

                        if(a[i][j]<min)
                            min=a[i][j];
                    }
                }

                cout<<"Maximum element= "<<max;
                cout<<"\nMinimum element= "<<min;
                break;

            case 10:
                cout<<"Thank you!";
                break;

            default:
                cout<<"Invalid choice!";
        }

    }while(choice!=10);

    return 0;
}