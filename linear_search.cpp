#include <iostream>
using namespace std;

int Linear_Search(int arr[], int size, int found)
{
    for(int i=1; i<size; i++)
    {
        if(found == arr[i])
        {
            return i;
        }
    }
    return -1;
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

    int found;
    cout<<"Enter the Element to be Searched:";
    cin>>found;

    cout<<"The Element is found at:"<<Linear_Search(arr,size,found);
    return 0;
}