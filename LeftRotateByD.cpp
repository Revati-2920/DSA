#include<iostream>
using namespace std;

void reverse(int arr[],int start,int end)
{
    while(start <= end)
    {
        int temp = arr[end];
        arr[end] = arr[start];
        arr[start] = temp;
        start++;
        end--;
    }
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

    int d ;
    cout<<"Enter value of d : ";
    cin>>d;

    // Brute force Approach 

    // Left Rotate by D

    //putting d elements in temp
    // int temp[d];
    // for(int i=0;i<d;i++)
    // {
    //     temp[i] = arr[i];
    // }

    // //shifting by d
    // for(int i=d;i<n;i++)
    // {
    //     arr[i-d] = arr[i];
    // }

    // //put back to array
    // for(int i=n-d;i<n;i++)
    // {
    //     arr[i] = temp[i-(n-d)]; 
    // }

    // Optimal Approach
    // reverse first d elements 
    //reverse last n elements from d
    //reverse the whole array at last

    reverse(arr,0,d-1);
    reverse(arr,d,n-1);
    reverse(arr,0,n-1);

    cout<<"Rotated Array : ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;

}