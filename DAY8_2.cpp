#include<iostream>
using namespace std;
class Father
{
protected:
    string f_name;
    int f_age;
public:
    Father(string f,int a)
    {
        f_name=f;
        f_age=a;
    }
    virtual void show()
    {
        cout<<"Name: "<<f_name<<"\n";
        cout<<"Age: "<<f_age<<"\n\n";
    }
};
class Son: public Father
{
private:
    string s_name;
    int s_age;
public:
    Son(string s,int a,string s1,int a1):Father(s1,a1)
    {
        s_name=s;
        s_age=a;
    }
    void show()
    {
        cout<<"Name: "<<s_name<<"\n";
        cout<<"Age: "<<s_age<<"\n\n";
    }
};
int main()
{
    Father *fp;
    Father ob1("Tobey",50);
    fp=&ob1;
    fp->show();
    Son ob2("Andrew",21,"David",51);
    fp=&ob2;
    fp->show();
    return 0;
}