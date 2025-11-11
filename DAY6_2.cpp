#include<iostream>
using namespace std;
class Index
{
    int value;
public:
    Index()
    {
        value=0;
    }
    Index(int x)
    {
        value=x;
    }
    Index operator++()
    {
        return Index(++value);
    }
    Index operator++(int)
    {
        return Index(value++);
    }
    void show()
    {
        cout<<"The value is: "<<value<<endl;
    }
};
int main()
{
    Index ob1(5);
    ob1.show();
    Index ob3=++ob1;
    ob1.show();
    ob3.show();
    Index ob2(10);
    ob2.show();
    Index ob4=ob2++;
    ob2.show();
    ob4.show();
    return 0;
}