#include<iostream>
using namespace std;
class A
{
    int a;
    int b;
public:
    A()
    {
        a=b=0;
    }
    A(int x)
    {
        a=b=x;
    }
    A(int x,int y)
    {
        a=x;
        b=y;
    }
    A(A const &x)
    {
        a=x.a;
        b=x.b;
    }
    ~A()
    {
        cout<<"Decontructor called"<<endl;
    }
    void show()
    {
        cout<<"a="<<a<<" b="<<b<<endl;
    }
    void add()
    {
        int sum;
        sum=a+b;
        cout<<"The Sum of "<<a<<" and"<<" b is: "<<sum<<endl;
    }
};
int main()
{
    A obj1;
    A obj2(5);
    A obj3(10,20);
    A obj4=obj2;
    obj1.show();
    obj2.show();
    obj3.show();
    obj4.show();
    return 0;
}