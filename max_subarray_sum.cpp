#include <iostream>
#include <climits>
using namespace std;

int main()
{
    // Brute Force Approach

    // int maxSum = INT_MIN;
    // int size;
    // cout<<"Enter the size of the array:";
    // cin>>size;

    // int arr[size];
    // cout<<"Enter array elements:";
    // for(int i=0; i<size; i++)
    // {
    //     cin>>arr[i];
    // }
    // for(int start=0; start<size; start++)
    // {
    //     int currSum=0;
    //     for(int end=start; end<size; end++)
    //     {
    //         currSum = currSum + arr[end];
    //         maxSum = max(currSum,maxSum);
    //     }
    // }
    // cout<<"Maximum Subarray is = "<<maxSum<<endl;
    // return 0;

    // Kaden's Algorithm

    int maxSum = INT_MIN;
    int size;
    cout<<"Enter the size of array:";
    cin>>size;

    int arr[size];
    cout<<"Enter array Elements:";
    for(int i=0; i<size; i++)
    {
        cin>>arr[i];
    }
    int currSum = 0;
    for(int j=0; j<size; j++)
    {
        currSum = currSum + arr[j];
        maxSum = max(currSum,maxSum);

        if(currSum<0)
        {
            currSum=0;
        }
    }
    cout<<"Maximum Subarray Sum is = "<<maxSum<<endl;
    return 0;
}
