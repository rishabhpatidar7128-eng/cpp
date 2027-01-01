#include <iostream>
using namespace std;
int main()
{
    int age;
    cout<<"Enter Age = ";
    cin>>age;
    switch (age >= 18)
    {
        case true:
        cout<<"entry ";
        break;
        case false:
        cout<<"ghar jaoo ";
        break;
    }
    return 0;
}