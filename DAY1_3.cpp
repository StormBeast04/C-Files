/*Program to create a structure to create a Complex number and add two complex numbers using a function*/
#include<iostream>
using namespace std;
struct Complex
{
    int real;
    int img;
    void setData()
    {
        int r,i;
        cout<<"Enter the Real and Imaginary part of the Number: ";
        cin>>r>>i;
        real=r;
        img=i;
    }
    void display()
    {
        cout<<real<<"+(i"<<img<<")"<<endl;
    }
    void add(Complex b1)
    {
        Complex sum;
        sum.real=real+b1.real;
        sum.img=img+b1.img;
        sum.display();
    }
};
int main()
{
    Complex a,b;
    a.setData();
    b.setData();
    cout<<"The Complex Number is:";
    a.display();
    cout<<"The Complex Number is:";
    b.display();
    cout<<"The sum of the two complex numbers is:"<<endl;
    a.add(b);
    return 0;
}