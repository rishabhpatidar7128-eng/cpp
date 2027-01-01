#include <iostream>
using namespace std;

int main() 
{ 
    int n;
    cin>>n;
    bool is=true;
    for(int i=2;i<n;i++)
        {
        if(n%i==0)
        {
         //cout<<"false"<<endl;
            is=false;
        break;
        }
        }
    if(is)
    {
        cout<<"Prime";
    }
    else
    {
        cout<<"not prime";
    }
    return 0;
}