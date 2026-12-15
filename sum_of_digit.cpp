#include <iostream>
using namespace std;

int sum_of_digit(int n)
{
    int digit=0,sum=0;
    while(n!=0)
    {
        digit = n%10;
        sum = sum + digit;
        n = n/10;
    }
    return sum;
}

int main()
{
    int a;
    cout<<"Enter the mumbers whose digit sum you want:";
    cin>>a;

    cout<<"The sum of digits are:"<<sum_of_digit(a);
    return 0;
}