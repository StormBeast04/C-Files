/*Program to implement Overloading of functions*/
#include<iostream>
using namespace std;
int area(int s)
{
    int a;
    a=s*s;
    return a;
}
int area(int l,int b)
{
    int a;
    a=l*b;
    return a;
}
float area(float r)
{
    float a,pi=3.14;
    a=pi*r*r;
    return a;
}
int main()
{
    int l,b,s;
    float r,a;
    cout<<"Enter the length of side of square: ";
    cin>>s;
    a=int(area(s));
    cout<<"The area of the square is: "<<a<<endl;
    cout<<"Enter the length and breadth of the rectangle: ";
    cin>>l>>b;
    a=int(area(l,b));
    cout<<"The area of the rectangle is: "<<a<<endl;
    cout<<"Enter the radius of the circle: ";
    cin>>r;
    a=area(r);
    cout<<"The area of the circle is: "<<a<<endl;
    return 0;
}