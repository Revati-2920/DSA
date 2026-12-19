#include<iostream>
using namespace std;

int main()
{
    string s;
    cout<<"Enter String : ";
    cin>>s;

    int hash[26] = {0};

    for(int i=0;i<s.size();i++)
    {
        hash[s[i]-'a'] += 1;
    }

    int character;
    cout<<"Enter the character for the Occurance check : ";
    cin>>character;

    cout<<hash[character-'a'];
}