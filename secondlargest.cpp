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

    //Brute Force Solution
    // Sort the Array And then Print the Last element
    //arr[n-1] will be largest 
    
    //It is Optimal Solution
    int largest = arr[0];
    int secondlargest = -1;

    for(int i=0;i<n;i++)
    {
        if(arr[i] > largest)
        {
            int temp = largest;
            largest = arr[i];      
            secondlargest = temp;     
        }
        else if(arr[i] < largest && arr[i] > secondlargest)
        {
            secondlargest = arr[i];
        }
    }

    cout<<"Largest Element is : "<<largest;
    cout<<"\nSecond Largest Element is : "<<secondlargest;

    return 0;

}