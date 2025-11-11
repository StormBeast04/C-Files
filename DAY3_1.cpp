#include<iostream>
using namespace std;
class deepCopy
{
    int length;
    int *arr;
public:
    deepCopy()
    {
        length=0;
        arr==NULL;
    }
    deepCopy(int l)
    {
        int i;
        length=l;
        arr=new int(length);
        cout<<"Enter the array elements: "<<endl;
        for (i=0;i<length;i++)
        {
            cout<<"Element "<<(i+1)<<": ";
            cin>>arr[i];
        }
    }
    deepCopy(deepCopy & ob)
    {
        length=ob.length;
        arr=new int(length);
        for (int i=0;i<length;i++)
            arr[i]=ob.arr[i];
    }
    void show()
    {
        int i;
        cout<<"The array elements are:"<<endl;
        for (i=0;i<length;i++)
            cout<<arr[i]<<"\t";
        cout<<endl;
    }
    ~deepCopy()
    {
        delete []arr;
        cout<<"Destructor Called!"<<endl;
    }
    void add(deepCopy ob)
    {
        int i;
        for (i=0;i<length;i++)
            arr[i]=arr[i]+ob.arr[i];
    }
};
int main()
{
    deepCopy ob1(5);
    ob1.show();
    deepCopy ob2=ob1;
    ob2.show();
    ob1.add(ob2);
    ob1.show();
    return 0;
}