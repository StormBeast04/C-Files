#include<iostream>
using namespace std;
int main()
{
    int var1,var2;
    float var3;
    cout<<"Enter the Dividend: ";
    cin>>var1;
    cout<<"Enter the Divisor: ";
    cin>>var2;
    try
    {
        if (var2==0)
            throw var2;
        var3=(float)var1/var2;
        cout<<"Outcome: "<<var3<<"\n";
    }
    catch(...)
    {
        cout<<"Division by zero is not possible"<<'\n';
    }
    return 0;
}