#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter Array size : ";
    cin>>n;

    int arr[n];
    cout<<"Enter array : ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int i = 0;
    for(int j = 1;j<n;j++)
    {
        if(arr[j] != arr[i])
        {
            arr[i+1] = arr[j];
            i++;
        }
    }

    cout<<"Number of Unique Elements are : "<<i+1<<endl;

    cout<<"Unique Elements Are : ";
    for(int k=0;k<=i;k++)
    {
        cout<<arr[k]<<" ";
    }

    return 0;
}