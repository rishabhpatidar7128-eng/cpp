#include <iostream>
using namespace std;
int main()
{
            //           +-------+
            //       | START |
            //       +---+---+
            //           |
            //           v
            // +---------------------+
            // | Initialization      |
            // | Expression          |
            // +----------+----------+
            //            |
            //            v
    //               /-----------\
    //              /   Test      \
    //             /   Condition   \
    //             \              /
    //              \------------/
    //               /          \
    //           True            False
    //            |                |
    //            v                v
    //   +-------------------+   +------+
    //   | Block of          |   | STOP |
    //   | Statements        |   +------+
    //   +---------+---------+
    //             |
    //             v
    //   +-------------------+
    //   | Update Expression |
    //   +---------+---------+
    //             |
    //             |
    //             +--------------------+
    //                                  |
    //                                  v
    //                           Test Condition


    //for (initialization; condition; update) {
    // code to repeat

    
    for(int i=1 ;i<=10; i++)
    {
        cout<<"rishbah"<<endl;
    }
    cout<<"enter no. ";
    // int a;
    // cin>>a;
    // for(int i=1 ; i<=10 ; i++)
    // {
    //     cout<<a<<" x "<<i<<" = "<<a*i << endl;
    // }
}