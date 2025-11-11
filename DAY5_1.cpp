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
    Complex operator-(Complex obj)
    {
        Complex res;
        res.real=real-obj.real;
        res.imag=imag-obj.imag;
        return res;
    }
    void print()
    {
        cout<<real<<" +i"<<imag<<"\n";
    }
};
int main()
{
    Complex c1(10,5),c2(2,4);
    c1.print();
    c2.print();
    Complex c3=c1-c2;
    c3.print();
    return 0;
}