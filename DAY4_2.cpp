#include<iostream>
#include<string>
using namespace std;
class Employer;
class Employee
{
    string name;
    int EmpID;
    int salary;
public:
    Employee()
    {
        name="NULL";
        EmpID=0;
        salary=0;
    }
    Employee(string n,int ID,int sal)
    {
        name=n;
        EmpID=ID;
        salary=sal;
    }
    ~Employee()
    {
        cout<<"Destructor Called!"<<endl;
    }
    void display()
    {
        cout<<"Employee Name: "<<name<<endl;
        cout<<"Employee ID: "<<EmpID<<endl;
        cout<<"Employee salary: "<<salary<<endl<<endl;
    }
    friend class Employer;
};
class Employer
{
    string name;
    string designation;
public:
    Employer()
    {
        name="NULL";
        designation="NULL";
    }
    Employer(string n,string d)
    {
        name=n;
        designation=d;
    }
    ~Employer()
    {
        cout<<"Destructor Called!"<<endl;
    }
    void display()
    {
        cout<<"Employer Name: "<<name<<endl;
        cout<<"Employer Designation: "<<designation<<endl<<endl;
    }
    void check(Employee &e1)
    {
        if (e1.salary>=50000)
        {
            cout<<"Bonus added for "<<e1.name<<endl<<endl;
            e1.salary=e1.salary+5000;
        }    
        else
            cout<<"No Bonus for "<<e1.name<<endl<<endl;
    }
};
int main()
{
    string n1,n2,n3,d;
    int sal,ID;
    cin.ignore();
    cout<<"Employee Name: ";
    getline(cin,n1);
    cout<<"Employee ID: ";
    cin>>ID;
    cout<<"Salary: ";
    cin>>sal;
    Employee e1(n1,ID,sal);
    cin.ignore();
    cout<<"Employee Name: ";
    getline(cin,n2);
    cout<<"Employee ID: ";
    cin>>ID;
    cout<<"Salary: ";
    cin>>sal;
    Employee e2(n2,ID,sal);
    e1.display();
    e2.display();
    cin.ignore();
    cout<<"Employer Name: ";
    getline(cin,n3);
    cin.ignore();
    cout<<"Designation: ";
    getline(cin,d);
    Employer e3(n3,d);
    e3.display();
    e3.check(e1);
    e3.check(e2);
    e1.display();
    e2.display();
    return 0;
}