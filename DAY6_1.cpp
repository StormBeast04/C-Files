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
    void operator++()
    {
        ++value;
    }
    void operator++(int)
    {
        value++;
    }
    void show()
    {
        cout<<"The value is: "<<value<<endl;
    }
};
int main()
{
    Index ob1(5);
    Index ob2(10);
    ob1.show();
    ob2.show();
    ++ob1;
    ob1.show();
    ob2++;
    ob2.show();
    return 0;
}