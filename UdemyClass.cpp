#include<iostream>
using namespace std;
class DynamicArray
{
    int *arr;
    int nextIndex;
    int size;
public:
    DynamicArray()
    {
        arr=new int[5];
        nextIndex=0;
        size=5;
    }
    void add(int ele)
    {
        if (nextIndex==size)
        {
            size*=2;
            int* arr1=new int[size];
            for (int i=0;i<size;i++)
                arr1[i]=arr[i];
            delete []arr;
            arr=arr1;
            arr[nextIndex]=ele;
            nextIndex++;
        }
        else
        {
            arr[nextIndex]=ele;
            nextIndex++;
        }
    }
    void add(int ele,int i)
    {
        if (i>=0 && i<nextIndex)
            arr[i]=ele;
        else if (i==nextIndex)
            add(ele);
        else
            cout<<"Index out of bounds!\n";
    }
    int get(int i)
    {
        if (i>=0 && i<nextIndex)
            return arr[i];
        else
            return -1;
    }
    void display()
    {
        cout<<"The array is:\n";
        for (int i=0;i<nextIndex;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    void getCap()
    {
        cout<<"Size of array: "<<size<<endl;
    }
    ~DynamicArray()
    {
        delete []arr;
    }
};