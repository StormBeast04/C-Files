#include<iostream>
using namespace std;
class Test{
    int n;
public:
    Test(int n1)
    {
        n=n1;
    }
    void print()
    {
        cout<<n;
    }
};
int main()
{
    Test t1(5);
    t1.print();
    return 0;
}