#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n1;
    cout<<"Enter Array size for Array1: ";
    cin>>n1;

    int arr1[n1];
    cout<<"Enter array1 : ";
    for(int i=0;i<n1;i++)
    {
        cin>>arr1[i];
    }

    int n2;
    cout<<"Enter Array size for Array2: ";
    cin>>n2;

    int arr2[n2];
    cout<<"Enter array2 : ";
    for(int i=0;i<n2;i++)
    {
        cin>>arr2[i];
    }

    //Brute Force Approach
    //take visited array
    //check for array 1 and 2
    //if it is equal and not visited add it to final array

    // vector<int> inter;
    // int visited[n2] = {0};

    // for(int i=0;i<n1;i++)
    // {
    //     for(int j=0;j<n2;j++)
    //     {
    //         if(arr1[i] == arr2[j] && visited[j] == 0)
    //         {
    //             inter.push_back(arr1[i]);
    //             visited[j] = 1;
    //             break;
    //         }
    //         if(arr2[j] > arr1[i])
    //         {
    //             break;
    //         }
    //     }
    // }

    //Optimal Approach
    //2 pointer Approach
    //keep i and j
    //if element i is lesser than j then move i
    //if element j is leeser than i then move j'
    // if they are equal add it to the resultant array

    int i=0;
    int j=0;

    vector<int> ans;

    while(i<n1 && j<n2)
    {
        if(arr1[i] < arr2[j])
        {
            i++;
        }
        else if(arr2[j] < arr1[i])
        {
            j++;
        }
        else{
            ans.push_back(arr1[i]);
            i++;
            j++;
        }
    }

    cout<<"InterSection Array : ";
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
}