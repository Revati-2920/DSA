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

    //Brute force approach 

    //using set data structure
    //Add the Both Array Elements in the set
    //iterate thorugh set and push back the elements
    //from set to Union array
    
    // set<int> st;

    // for(int i=0;i<n1;i++)
    // {
    //     st.insert(arr1[i]);
    // }
    // for(int i=0;i<n2;i++)
    // {
    //     st.insert(arr2[i]);
    // }
    
    // vector<int> unionArr;
    // int i=0;
    // for(auto it : st)
    // {
    //     unionArr.push_back(it);
    //     i++;
    // }
    
    // optimal Solution 
    // using two pointer Approach
    // keep i to the 1st array
    // j to the 2nd array
    // and check if element of i is less that element of j
    // then check for union.back should not equal to the selected element

    int i = 0;
    int j = 0;
    vector<int> unionArr;

    while(i<n1 && j<n2)
    {
        if(arr1[i] <= arr2[j])
        {
            if(unionArr.size() == 0 || unionArr.back()!= arr1[i])
            {
                unionArr.push_back(arr1[i]);
            }
            i++;
        }
        else
        {
            if(unionArr.size() == 0 || unionArr.back()!= arr2[j])
            {
                unionArr.push_back(arr2[j]);
            }
            j++;
        }
    }

    while(i<n1)
    {
        if(unionArr.size() == 0 || unionArr.back()!= arr1[i])
        {
            unionArr.push_back(arr1[i]);
        }
        i++;
    }

    while(j<n2)
    {
        if(unionArr.size() == 0 || unionArr.back()!= arr2[j])
        {
            unionArr.push_back(arr2[j]);
        }
        j++;

    }

    cout<<"Union Array : ";
    for(int i=0;i<unionArr.size();i++)
    {
        cout<<unionArr[i]<<" ";
    }

    return 0;
}