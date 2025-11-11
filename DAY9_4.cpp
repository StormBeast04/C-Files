#include<iostream>
using namespace std;
class Number{
    float num;
public:
    void read()
    {
        cin>>num;
    }
    class Divide{};
    float div(Number num1)
    {
        if (num1.num==0)
            throw Divide();
        else
            return num/num1.num;
    }
};
int main()
{
    Number num1,num2;
    float result;
    cout<<"Enter the Numerator: ";
    num1.read();
    cout<<"Enter the Denominator: ";
    num2.read();
    try
    {
        result=num1.div(num2);
        cout<<"Result="<<result<<endl;
    }
    catch(Number::Divide)
    {
        cout<<"Division by zero is not possible!\n";
    }
    return 0;
}