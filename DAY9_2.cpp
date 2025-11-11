#include<iostream>
using namespace std;
template<class T>
#define SIZE 5
class Stack_1{
    T array[SIZE];
    int top;
public:
    Stack_1()
    {
        top=-1;
    }
    void push(const T &n)
    {
        if (top==SIZE-1)
            cout<<"Stack Overflow\n";
        else
        {
            top++;
            array[top]=n;
            cout<<"Inserted element "<<n<<"\n";
        }
    }
    void pop()
    {
        if (top==-1)
            cout<<"Stack Unerflow\n";
        else
        {
            cout<<"Popped element: "<<array[top]<<"\n";
            top--;
        }
    }
    void display()
    {
        cout<<"The Stack is:\n";
        for (int i=0;i<=top;i++)
            cout<<array[i]<<" ";
        cout<<"\n";
        cout<<"Topmost Element="<<array[top]<<"\n";
    }
};
int main()
{
    Stack_1<int> int_stack;
    Stack_1<float> flt_stack;
    int_stack.push(1);
    int_stack.push(2);
    int_stack.pop();
    int_stack.push(3);
    int_stack.display();
    flt_stack.push(2.5);
    flt_stack.push(4.5);
    flt_stack.pop();
    flt_stack.push(3.4);
    flt_stack.display();
    return 0;
}