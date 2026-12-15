#include <iostream>
using namespace std;

int main()
{
    int size;
    cout<<"Enter the size of the array:";
    cin>>size;

    int arr[size];
    cout<<"Ente array Elements:";
    for(int j=0; j<size; j++)
    {
        cin>>arr[j];
    }
    for(int start=0; start<size; start++)
    {
        for(int end=start; end<size; end++)
        {
            for(int i=start; i<=end; i++)
            {
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
   return 0;

}