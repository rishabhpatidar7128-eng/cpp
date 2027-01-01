#include <iostream>
using namespace std;
int main()
{
    // int a,b,c;
    // cin>>a>>b>>c;
    // if(a>b && a>c)
    // {
    //     cout<<" A ";
    // }
    // else if (b>a && b>c )
    // {
    //     cout<<" B ";
    // }
    // else{
    //     cout<<" C ";
    // }
    int n;
    cout<<"Enter the NO. =  ";
    cin>>n;
    if(n>50 && n<=80)
    {
        cout<<" prize is bike";
        if ( n>50 && n<=80 )
        {
            cout<<"model bullet ";
        }
        else
        {
            cout<<"model rajdoot";
        }
    }
    else if (n>=200 && n<=280 )
    {
        cout<<"prize is kurkure"<<endl;
        if (n>=200 && n<=240)
        {
            cout<<"flavor: chilli ";
        }
        else{
            cout<<"flavor: onion ";
        }
    }
    else if (n>=300 && n<=460 )
    {
        cout<<"prize is macbook"<<endl;

        if(n>=300 && n<= 380 )
        {
            cout<<" macbook M1";
        }
        else if (n>=380 && n<=460)
        {
            cout<<"mackbook M2 ";
        }
    }
    else if (n>=1100 && n<=1500 )
    {
        cout<<"prize is cycle "<<endl;
        if(n<=1100 && n<=1300)
        {
            cout<<"brand avan";
        }
        else{
            cout<<"brand hero";
        }
    }
    else{
        cout<<"sorry";
    }

    return 0;
}