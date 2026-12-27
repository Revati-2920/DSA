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

    int xor1 = 0;
    for(int i=0;i<n;i++)
    {
        xor1 = xor1 ^ arr[i];
    }

    cout<<"Number that Appear once is : "<<xor1;

    return 0;
}

