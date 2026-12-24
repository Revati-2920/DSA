#include<iostream>
#include<string>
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

    // 1 0 2 3 2 0 0 4 5 1
    int j = -1;

    for(int i=0;i<n;i++)
    {
        if(arr[i] == 0)
        {
            j = i;
            break;
        }
    }

    for(int i=j+1;i<n;i++)
    {
        if(arr[i] != 0)
        {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            j++;
        }

    }


    cout<<"Resultant Array : ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}