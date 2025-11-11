#include<iostream>
#include<string>
using namespace std;
class Student
{
protected:
    string name;
    int rollNo;
    string branch;
public:
    Student(string n,int r,string b)
    {
        name=n;
        rollNo=r;
        branch=b;
    }
    void show()
    {
        cout<<"Student Details:"<<"\n";
        cout<<"Student Name: "<<name<<"\n";
        cout<<"Student Roll No: "<<rollNo<<"\n";
        cout<<"Branch: "<<branch<<"\n\n";
    }
};
class Marks
{
protected:
    int *marks;
    int numSubject;
public:
    Marks(int l)
    {
        numSubject=l;
        marks=new int[numSubject];
        for (int i=0;i<numSubject;i++)
        {
            cout<<"Subject "<<(i+1)<<": ";
            cin>>marks[i];
        }
    }
    void show()
    {
        cout<<"Marks: "<<"\n";
        for (int i=0;i<numSubject;i++)
            cout<<"Subject "<<(i+1)<<": "<<marks[i]<<"\n";
        cout<<"\n";
    }
    int total()
    {
        int s=0,i;
        for (i=0;i<numSubject;i++)
            s=s+marks[i];
        return s;
    }
};
class Score: public Student,public Marks
{
public:
    Score(string n1,int r1,string b1,int l):Student(n1,r1,b1),Marks(l)
    {}
    void check()
    {
        Student::show();
        Marks::show();
        if (Marks::total()<=300 && Marks::total()>270)
            cout<<"Grade "<<"O"<<"\n";
        else if (Marks::total()<=270 && Marks::total()>240)
            cout<<"Grade "<<"E"<<"\n";
        else if (Marks::total()<=240 && Marks::total()>210)
            cout<<"Grade "<<"A"<<"\n";
        else if (Marks::total()<=210 && Marks::total()>180)
            cout<<"Grade "<<"B"<<"\n";
        else if (Marks::total()<=180 && Marks::total()>150)
            cout<<"Grade "<<"C"<<"\n";
        else if (Marks::total()<=150 && Marks::total()>120)
            cout<<"Grade "<<"D"<<"\n";
        else
            cout<<"Grade "<<"F"<<"\n";
    }
};
int main()
{
    int l=3;
    Score ob1("Subhayan",198,"ECE",l);
    ob1.check();
    return 0;
}