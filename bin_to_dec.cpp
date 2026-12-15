#include <iostream>
using namespace std;

int bin_to_dec(int n)
{
    int rem, power=1, ans=0;

    while(n!=0)
    {
        rem = n%10;
        ans = ans + (rem*power);
        n = n/10;
        power = power*2;
    }
    return ans;
}

int main()
{
    int x;
    cout<<"Enter the binary number whose decima form you want to know:";
    cin>>x;

    cout<<"The decimal form of "<<x<<" is "<<bin_to_dec(x);
    return 0;
}
