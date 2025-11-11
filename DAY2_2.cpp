#include<iostream>
using namespace std;
class A
{
    int a;
    int b;
public:
    void setData()
    {
        a=b=0;
    }
    void setData(int x)
    {
        a=b=x;
    }
    void setData(int x,int y)
    {
        a=x;
        b=y;
    }
    void show()
    {
        cout<<"a= "<<a<<" b="<<b<<endl;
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
    A obj1,obj2,obj3;
    obj1.setData();
    obj1.show();
    obj2.setData(5);
    obj2.show();
    obj3.setData(10,20);
    obj3.show();
    obj1.add();
    obj2.add();
    obj3.add();
    return 0;
}