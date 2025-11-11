#include<iostream>
using namespace std;
class B;
class A
{
    int a;
public:
    A()
    {
        a=0;
    }
    A(int n1)
    {
        a=n1;
    }
    void show()
    {
        cout<<"a= "<<a<<endl;
    }
    ~A()
    {
        cout<<"Destructor Called!"<<endl;
    }
    friend void addBoth(A,B);
};
class B
{
    int b;
public:
    B()
    {
        b=0;
    }
    B(int n2)
    {
        b=n2;
    }
    void show()
    {
        cout<<"b= "<<b<<endl;
    }
    ~B()
    {
        cout<<"Destructor Called!"<<endl;
    }
    friend void addBoth(A,B);
};
void addBoth(A ob1,B ob2)
{
    int s;
    s=ob1.a+ob2.b;
    cout<<ob1.a<<" + "<<ob2.b<<"= "<<s<<endl;
}
int main()
{
    int x,y;
    cout<<"Enter the value of a: ";
    cin>>x;
    A ob1(x);
    ob1.show();
    cout<<"Enter the value of b: ";
    cin>>y;
    B ob2(y);
    ob2.show();
    addBoth(ob1,ob2);
    return 0;
}