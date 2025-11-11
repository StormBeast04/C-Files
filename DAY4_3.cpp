#include<iostream>
#include<string.h>
using namespace std;
class Order
{
    char *name;
public:
    Order()
    {
        name=new char[strlen("unnanmed")+1];
        strcpy(name,"unnamed");
        cout<<"Object Unnnamed Created!"<<endl;
    }
    Order(const char *m)
    {
        name=new char[strlen(m)+1];
        strcpy(name,m);
        cout<<"Object "<<name<<" Created!"<<endl;
    }
    ~Order()
    {
        cout<<"Object "<<name<<" deleted!"<<endl;
        delete[] name;
    }
};
Order d3("Global");
void f()
{
    static Order d4("Static");
    Order d5("Local to f");
}
int main()
{
    Order d1("Main");
    Order("Nameless");
    f();
    {
        Order d2("Block in Main");
    }
    return 0;
}