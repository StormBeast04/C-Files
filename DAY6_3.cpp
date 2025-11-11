#include<iostream>
using namespace std;
class Complex
{
    int real;
    int imag;
public:
    friend istream & operator>>(istream &in,Complex &c)
    {
        in>>c.real;
        in>>c.imag;
        return in;
    }
    friend ostream & operator<<(ostream &out,Complex &c)
    {
        out<<c.real<<" +i"<<c.imag<<endl;
        return out;
    }
    Complex operator+(Complex obj)
    {
        Complex res;
        res.real=real+obj.real;
        res.imag=imag+obj.imag;
        return res;
    }
};
int main()
{
    Complex c1,c2;
    cout<<"Enter the Real and Imaginary part: ";
    cin>>c1;
    cout<<"Enter the Real and Imaginary part: ";
    cin>>c2;
    Complex c3=c1+c2;
    cout<<c3;
    return 0;
}