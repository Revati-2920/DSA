#include<iostream>
using namespace std;
bool check(int arr[],int n)
{
    bool inc = true;
    bool dec = true;

   for(int i=1;i<n;i++)
    {
        if(arr[i-1] < arr[i])
        {
            dec = false;
        }
        if(arr[i-1] > arr[i])
        {
            inc = false;
        }
    }
    return inc||dec;
}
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

    cout<<"Is array Sorted : ";
    if(check(arr,n))
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }

    return 0;

}