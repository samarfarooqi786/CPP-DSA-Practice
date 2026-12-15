#include <iostream>
using namespace std;

void reverse_array(int arr[], int size)
{
    int start = 0;
    int end = size-1;

    while(start<end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
    
}

int main()
{
    int size;
    cout<<"Enter the size of the array:";
    cin>>size;

    //array
    int arr[size];
    cout<<"Enter array Elements:";
    for(int i=0; i<size; i++)
    {
        cin>>arr[i];
    }

    //Before Swapping
    cout<<"Before swapping:";
    for(int j=0; j<size; j++)
    {
        cout<<arr[j]<<" ";
    }

    //After Swapping
    reverse_array(arr, size);
    cout<<"\nAfter swapping:";
    for(int k=0; k<size; k++)
    {
        cout<<arr[k]<<" ";
    }
    return 0;
}