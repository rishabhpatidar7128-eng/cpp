#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter numbers"<<endl;
    cin>>n;
    for(int i=2;i<=n;i++)
    {
        if(n%i==0)
        {
            cout<<i<<endl;
            n=n/i;
            i=i-1;
        }
    }
}