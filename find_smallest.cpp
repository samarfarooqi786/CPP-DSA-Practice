#include <iostream>
using namespace std;

int find_smallest(int arr[], int size)
{
    int smallest = arr[0];
    for(int i=1; i<size; i++)
    {
        if(arr[i]<smallest)
        {
            smallest = arr[i];
        }
    }
    return smallest;
}

int main()
{
    int size;
    cout<<"Enter the size of the array:";
    cin>>size;

    int arr[size];
    cout<<"Enter array elements:";
    for(int j=0; j<size; j++)
    {
        cin>>arr[j];
    }
    cout<<"The smallest number in the array is "<<find_smallest(arr,size);
    return 0;
}