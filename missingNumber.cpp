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

    //Better solution having O(nlogn) complexity
    // map<int, int> mpp;

    // for(int i=0;i<n;i++)
    // {
    //     mpp[arr[i]] = 1;
    // }

    // for(int i=1;i<=n;i++)
    // {
    //     if(mpp[i] == 0)
    //     {
    //         cout<<"Missing Number is : "<<i;
    //     }
    // }

    //More Better Solution using hash

    // int hash[n+1] = {0};

    // for(int i=0;i<n;i++)
    // {
    //     hash[arr[i]] = 1;
    // }

    // for(int i=1;i<=n;i++)
    // {
    //     if(hash[i] == 0)
    //     {
    //         cout<<"Missing Number is : "<<i;
    //         break;
    //     }
    // }

    // Optimal Solution
    // n+1 numbers sum and array sum difference is missing number

    // int sum = 0;

    // for(int i=0;i<n;i++)
    // {
    //     sum = sum + arr[i];
    // }

    // int sumN = ((n+1)*(n+2))/2;

    // cout<<"Missing Number is : "<<(sumN-sum);

    //Most Optimal Solution is XOR

    int xor1 = 0;

    for(int i=1;i<=n+1;i++)
    {
        xor1 = xor1 ^ i;
    }

    int xor2 = 0;
    for(int i=0;i<n;i++)
    {
        xor2 = xor2 ^ arr[i];
    }
    cout<<"Missing Number is : "<<(xor1^xor2);


    return 0;
}