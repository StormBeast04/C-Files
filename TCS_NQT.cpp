#include<iostream>
#include<map>
using namespace std;
int main()
{
    int i,size;
    map<int,int> mp;
    cout<<"Enter the size of array: ";
    cin>>size;
    int* arr=new int[size];
    cout<<"Enter array Elements: ";
    for (i=0;i<size;i++)
        cin>>arr[i];
    for (i=0;i<size;i++)
    {
        int count=0;
        for (int j=i;j<size;j++)
        {
            if (arr[i]==arr[j])
                count++;
        }
        pair<int,int> p(arr[i],count);
        mp.insert(p);
    }
    cout<<"Elements: ";
    for (auto i:mp)
    {
        cout<<i.first<<" -> "<<i.second<<endl;
    }
    int minimum;
    for (auto i:mp)
    {
        if (i.second==1)
        {
            minimum=i.first;
            break;
        }
    }
    cout<<minimum<<" occurs in least frequency"<<endl;
    return 0;
}