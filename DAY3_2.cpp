#include<iostream>
using namespace std;
class deepCopy
{
    int row;
    int col;
    int **arr;
public:
    deepCopy()
    {
        row=0;
        col=0;
        arr==NULL;
    }
    deepCopy(int r,int c)
    {
        int i,j;
        row=r;
        col=c;
        arr=new int*[row];
        for (i=0;i<row;i++)
            arr[i]=new int[col];
        cout<<"Enter the array elements: "<<endl;
        for (i=0;i<row;i++)
        {
            cout<<"Row "<<(i+1)<<endl;
            for (j=0;j<col;j++)
            {
                cout<<"Element "<<(j+1)<<": ";
                cin>>arr[i][j];
            }
        }
    }
    deepCopy(deepCopy & ob)
    {
        int i,j;
        row=ob.row;
        col=ob.col;
        arr=new int*[row];
        for (i=0;i<row;i++)
            arr[i]=new int[col];
        for (i=0;i<row;i++)
        {
            for (j=0;j<col;j++)
            {
                arr[i][j]=ob.arr[i][j];
            }
        }
    }
    void show()
    {
        int i,j;
        cout<<"The array elements are:"<<endl;
        for (i=0;i<row;i++)
        {
            for (j=0;j<col;j++)
                cout<<arr[i][j]<<"\t";
            cout<<endl;
        }
        cout<<endl;
    }
    ~deepCopy()
    {
        delete []arr;
        cout<<"Destructor Called!"<<endl;
    }
    void add(deepCopy ob)
    {
        int i,j;
        for (i=0;i<row;i++)
        {
            for (j=0;j<col;j++)
                arr[i][j]=arr[i][j]+ob.arr[i][j];
        }
    }
};
int main()
{
    deepCopy ob1(3,3);
    ob1.show();
    deepCopy ob2=ob1;
    ob2.show();
    ob1.add(ob2);
    ob1.show();
    return 0;
}