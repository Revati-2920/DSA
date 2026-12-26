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

    int cnt = 0;
    int maxi = 0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]== 1)
        {
            cnt = cnt + 1;
            if(cnt > maxi)
            {
                maxi = cnt;
            }
        }
        else
        {
            cnt = 0;
        }
    }

    cout<<"Maximum Consecutive 1's are : "<<maxi;

    return 0;
}

