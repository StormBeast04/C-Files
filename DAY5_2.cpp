#include<iostream>
using namespace std;
class Complex
{
    int real;
    int imag;
public:
    Complex()
    {
        real=0;
        imag=0;
    }
    Complex(int r,int img)
    {
        real=r;
        imag=img;
    }
    friend Complex operator-(Complex,Complex);
    void print()
    {
        cout<<real<<" +i"<<imag<<"\n";
    }
};
Complex operator-(Complex ob1,Complex ob2)
{
    return Complex(ob1.real-ob2.real,ob1.imag-ob2.imag);
}
int main()
{
    Complex c1(10,5),c2(2,4);
    c1.print();
    c2.print();
    Complex c3=c1-c2;
    c3.print();
    return 0;
}