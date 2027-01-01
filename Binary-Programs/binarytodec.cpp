#include <iostream>
using namespace std;
int main()
{
    int n, pow=1,ans=0;
    cin>>n;
    // bool t=true;
    while(n>0)
    {
        int m=n%10;
        n=n/10;
        // cout<<m<<endl;
        // if(m==0)
        // {
        //     m=1;
        // }
        // else
        // {
        //     m=0;
        // }
        // s=m*pow;
        pow=pow*2;
        ans=ans+m*pow;
        // cout<<s<<endl;
    }
    cout<<ans<<endl;
    return 0;
}