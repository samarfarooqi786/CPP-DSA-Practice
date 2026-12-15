#include <iostream>
using namespace std;

int main()
{
    int size;

    cout<<"Enter the size of the array:";
    cin>>size;

    int arr[size];
    cout<<"Enter array Elements:";

    //entering array elements
    for(int i=0; i<size; i++)
    {
        cin>>arr[i];
    }

    //printing array elements

    cout<<"Our array is:";
    for(int j=0; j<size; j++)
    {
        cout<<arr[j]<<" ";
    }

    //printing unique number
    int ans = 0;
    for(int k=0; k<size; k++)
    {
        ans = ans ^ arr[k];
    }
    cout<<"\nThe unique number in the array is "<<ans<<" ";
    return 0;
}