#include <iostream>
using namespace std;

int sum_Of_Num(int a)
{
    int sum=0,num;
    for(int i=1; i<=a; i++)
    {
        cin>>num;
        sum+=num;
    }
    return sum;
}

int main()
{
    int n;
    cout<<"Enter the numbers you want sum of:";
    cin>>n;

    cout<<"The sum of numbers are = "<<sum_Of_Num(n);
    return 0;
}