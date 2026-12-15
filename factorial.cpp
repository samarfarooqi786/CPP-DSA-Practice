#include <iostream>
using namespace std;

int factorial(int n)
{
    int fact = 1;

    for(int i=1; i<=n; i++)
    {
        fact = fact*i;
    }
    return fact;
}

int main()
{
    int a;
    cout<<"Enter the number you want factorial of:";
    cin>>a;

    cout<<"The Factorial of the number is:"<<factorial(a);
    return 0;
}