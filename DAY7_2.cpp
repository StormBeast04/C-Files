#include<iostream>
#include<string>
using namespace std;
class College
{
protected:
    string colg_name;
    int colg_code;
public:
    College(string cn,int cc)
    {
        colg_name=cn;
        colg_code=cc;
    }
    void show()
    {
        cout<<"College details: "<<"\n";
        cout<<"College Name: "<<colg_name<<"\n";
        cout<<"College Code: "<<colg_code<<"\n\n";
    }
};
class Student: public College
{
protected:
    int rollNo;
    string name;
public:
    Student(int r,string n,string cn1,int cc1):College(cn1,cc1)
    {
        name=n;
        rollNo=r;
    }
    void show()
    {
        College::show();
        cout<<"Student Details: "<<"\n";
        cout<<"Name: "<<name<<"\n";
        cout<<"Roll No: "<<rollNo<<"\n\n";
    }
};
class Result: public Student
{
    int *marks;
    int numSubjects;
public:
    Result(int l,int r1,string n1,string cn1,int cc1):Student(r1,n1,cn1,cc1),numSubjects(l)
    {
        int i;
        marks=new int[l];
        for (i=0;i<l;i++)
        {
            cout<<"Marks of subject "<<(i+1)<<": ";
            cin>>marks[i];
        }
        cout<<"\n";
    }
    int total()
    {
        int i,s=0;
        for (i=0;i<numSubjects;i++)
            s=s+marks[i];
        return s;
    }
    void show()
    {
        Student::show();
        cout<<"Marks: "<<"\n";
        for (int i=0;i<numSubjects;i++)
            cout<<"Subject "<<(i+1)<<": "<<marks[i]<<"\n";
        cout<<"\n"<<"Total marks: "<<total()<<endl;
    }
    ~Result()
    {
        delete []marks;
    }
};
int main()
{
    int l=3;
    Result ob1(l,198,"Subhayan","HITK",126);
    ob1.show();
    return 0;
}