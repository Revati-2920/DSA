#include<iostream>
#include<map>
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

    map<int, int> mpp;
    for(int i=0;i<n;i++)
    {
        mpp[arr[i]] += 1;
    }

    int number;
    cout<<"Enter the Number for the Occurance check : ";
    cin>>number;

    cout<<mpp[number];
    cout<<endl;

    //iterating

    for(auto it : mpp)
    {
        cout<<it.first<<"->>"<<it.second<<endl;
    }

    return 0;
}