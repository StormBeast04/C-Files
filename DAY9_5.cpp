#include<iostream>
#include<exception>
#include<string>
using namespace std;
class tempHot: public exception{
    string message;
public:
    tempHot(const char *m)
    {
        message=m;
    }
    const char* what() const throw()
    {
        return message.c_str();
    }
    ~tempHot() throw()
    {}
};
class tempCold: public exception{
    string message1;
public:
    tempCold(const char *m)
    {
        message1=m;
    }
    const char* what() const throw()
    {
        return message1.c_str();
    }
    ~tempCold() throw()
    {}
};
int main()
{
    int temp;
    cout<<"Enter Temperature: ";
    cin>>temp;
    try
    {
        if (temp>=40)
            throw tempHot("This is a hot day!");
        if (temp<=20)
            throw tempCold("This is a cold day!");
        cout<<"Weather is good today, temp="<<temp<<endl;
    }
    catch(tempHot &e)
    {
        cout<<"Caught an exception: "<<e.what()<<endl;
    }
    catch(tempCold &e)
    {
        cout<<"Caught an exception: "<<e.what()<<endl;
    }
    return 0;
} 