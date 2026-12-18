#include<iostream>
using namespace std;

//Printing name n times 
void print(int n)
{
    
    if(n == 0)
        return;
    cout<<"Revati\n";
    n--;
    print(n);
}

void f(int i,int n)
{
    if(i>n)
    {
        return;
    }

    cout<<i<<endl;
    i++;
    f(i,n);
}

void fr(int i,int n)
{
    if(i < 1)
    {
        return;
    }
    cout<<i;
    i--;
    fr(i,n);
}
int main()
{
    int n;
    cout<<"Enter n : ";
    cin>>n;
    //print(n);
    //f(1,n);
    fr(n,n);


    return 0;

    
}