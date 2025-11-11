#include<iostream>
#include<string>
using namespace std;
class Student
{
    int rollNo;
    string name;
public:
    void initialize()
    {
        cin.ignore();
        cout<<"Enter the Name of the student: ";
        getline(cin,name);
        cout<<"Enter the Roll No of the Student: ";
        cin>>rollNo;
        cout<<endl;
    }
    void display();
};
void Student::display()
{
    cout<<"Name: "<<name<<" Roll No: "<<rollNo<<endl;
    cout<<endl;
}
int main()
{
    int i,l;
    Student s1[5];
    Student *s2[5];
    cout<<"Enter the No of Students: ";
    cin>>l;
    //Statically created class
    for (i=0;i<l;i++)
    {
        cout<<"Student "<<(i+1)<<endl;
        s1[i].initialize();
    }
    for (i=0;i<l;i++)
    {
        cout<<"Student "<<(i+1)<<endl;
        s1[i].display();
    }
    cout<<"Enter the No of Students: ";
    cin>>l;
    //Dynamically created class
    for (i=0;i<l;i++)
    {
        s2[i]=new Student();
    }
    for (i=0;i<l;i++)
    {
        cout<<"Student "<<(i+1)<<endl;
        s2[i]->initialize();
    }
    for (i=0;i<l;i++)
    {
        cout<<"Student "<<(i+1)<<endl;
        s2[i]->display();
    }
    return 0;
}