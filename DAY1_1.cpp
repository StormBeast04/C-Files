/*Program to swap the values of two variables using Call by value, call by address and call by reference*/
#include<iostream>
using namespace std;
void swap(int a1,int b1)
{
    int t;
    t=a1;
    a1=b1;
    b1=t;
}
void swap_address(int *a1,int *b1)
{
    int t;
    t=*a1;
    *a1=*b1;
    *b1=t;
}
void swap_ref(int &a1,int &b1)
{
    int t;
    t=a1;
    a1=b1;
    b1=t;
}
int main()
{
    int a,b;
    cout<<"Enter the Numbers to be swapped: "<<endl;
    cin>>a>>b;
    swap(a,b);
    cout<<"Call by Value:"<<endl;
    cout<<"a="<<a<<" b="<<b<<endl<<endl;
    swap_address(&a,&b);
    cout<<"Call by Address:"<<endl;
    cout<<"a="<<a<<" b="<<b<<endl<<endl;
    swap_ref(a,b);
    cout<<"Call by Reference:"<<endl;
    cout<<"a="<<a<<" b="<<b<<endl<<endl;
    return 0;
}