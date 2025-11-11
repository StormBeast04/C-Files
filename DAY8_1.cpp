#include<iostream>
using namespace std;
class Student
{
protected:
    string name;
    int rollNo;
public:
    Student(string n,int r)
    {
        name=n;
        rollNo=r;
    }
    void show()
    {
        cout<<"Name: "<<name<<"\n";
        cout<<"Roll No: "<<rollNo<<"\n\n";
    }
};
class Internal: virtual public Student
{
protected:
    int score1;
    int score2;
public:
    Internal(int s1,int s2,string n1,int r1):Student(n1,r1)
    {
        score1=s1;
        score2=s2;
    }
    int total()
    {
        int t;
        t=score1+score2;
        return t;
    }
    void show()
    {
        int t1=total();
        cout<<"Internal Marks: \n";
        cout<<"Score 1: "<<score1<<"\n";
        cout<<"Score 2: "<<score2<<"\n";
        cout<<"Total Marks: "<<t1<<"\n\n";
    }
};
class External: virtual public Student
{
protected:
    int prac;
    int viva;
public:
    External(int p,int v,string n1,int r1):Student(n1,r1)
    {
        prac=p;
        viva=v;
    }
    int total()
    {
        int t;
        t=prac+viva;
        return t;
    }
    void show()
    {
        int t1=total();
        cout<<"External Marks: \n";
        cout<<"Practical: "<<prac<<"\n";
        cout<<"Viva: "<<viva<<"\n";
        cout<<"Total Marks: "<<t1<<"\n\n";
    }
};
class Result: public Internal,public External
{
public:
    Result(int s1,int s2,int p1,int v1,string n1,int r1):Internal(s1,s2,n1,r1),External(p1,v1,n1,r1),Student(n1,r1)
    {}
    string check()
    {
        int grade=(Internal::total()+External::total());
        string g;
        if (grade<=100 && grade>90)
            g="O";
        else if (grade<=90 && grade>80)
            g="E";
        else if (grade<=80 && grade>70)
            g="A";
        else if (grade<=70 && grade>60)
            g="B";
        else if (grade<=60 && grade>50)
            g="C";
        else if (grade<=50 && grade>40)
            g="D";
        else
            g="F";
        return g;
    }
    void show()
    {
        Student::show();
        Internal::show();
        External::show();
        cout<<"Grade "<<check()<<endl;
    }
};
int main()
{
    Result ob1(25,26,18,19,"Subhayan",198);
    ob1.show();
    return 0;
}