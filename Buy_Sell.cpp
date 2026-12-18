#include <iostream>
using namespace std;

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
    
    int bestBuy=arr[0];
    int maxProfit=0;

    for(int j=0; j<size; j++)
    {
        maxProfit = max(maxProfit,arr[j]-bestBuy);

        if(arr[j]<bestBuy)
        {
            bestBuy=arr[j];
        }
    }   
    cout<<"Maximum Profit can be: "<<maxProfit;
}