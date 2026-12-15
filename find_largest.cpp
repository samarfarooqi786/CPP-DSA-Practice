#include <iostream>
using namespace std;

int find_largest(int arr[], int size)
{
    int largest = arr[0];
    for(int i=1; i<size; i++)
    {
        if(arr[i]>largest)
        {
            largest = arr[i];
        }
    }
    return largest;
}

int main()
{
    int size;
    cout<<"Enter the size of the array:";
    cin>>size;

    int arr[size];
    cout<<"Enter array Elements:";
    for(int i=0; i<size; i++)
    {
        cin>>arr[i];
    }
    cout<<"The Largest Element of the array is "<<find_largest(arr,size);
    return 0;
}