#include<iostream>
using namespace std;
template<class T>
void swapping(T &a,T &b)
{
    T temp;
    temp=a;
    a=b;
    b=temp;
}
int main()
{
    int x1=30,y1=40;
    float x2=2.5,y2=4.5;
    char x3='A',y3='B';
    string s1="ECE",s2="Section B";
    swapping(x1,y1);
    cout<<"x1="<<x1<<" y1="<<y1<<"\n";
    swapping(x2,y2);
    cout<<"x2="<<x2<<" y2="<<y2<<"\n";
    swapping(x3,y3);
    cout<<"x3="<<x3<<" y3="<<y3<<"\n";
    swapping(s1,s2);
    cout<<"s1="<<s1<<" s2="<<s2<<"\n";
    return 0;
}