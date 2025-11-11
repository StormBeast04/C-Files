#include<iostream>
#include<string>
using namespace std;
class Student
{
protected:
    int rollNo;
    string name;
public:
    Student(int r,string n)
    {
        name=n;
        rollNo=r;
    }
    void show()
    {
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
    Result(int l,int r1,string n1):Student(r1,n1),numSubjects(l)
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
    Result ob1(l,198,"Subhayan");
    ob1.show();
    return 0;
}