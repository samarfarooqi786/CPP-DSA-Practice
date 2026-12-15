#include <iostream>
using namespace std;

int dec_to_bin(int n)
{
    int rem,ans=0;
    int power=1;

    while(n!=0)
    {
        rem = n%2;
        ans = ans + (rem*power);
        n = n/2;
        power  = power * 10;
    }
    return ans;
}

int main()
{
    int x;
    cout<<"Enter the number whose binary you want:";
    cin>>x;

    cout<<"The binary of "<<x<<" is "<<dec_to_bin(x);
    return 0;
}