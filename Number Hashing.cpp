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

    int hash[13] = {0};
    for(int i=0;i<n;i++)
    {
        hash[arr[i]] += 1;
    }

    int number;
    cout<<"Enter the Number for the Occurance check : ";
    cin>>number;

    cout<<hash[number];

    return 0;
}