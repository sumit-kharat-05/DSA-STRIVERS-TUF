//Check-The-Array-is-Sorted

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter The Size Of Array :-";
    cin>>n;

    int arr[n];

    cout<<"Enter The Elements Of Array :-";

    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    bool isSorted = true;

    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i+1])
        {
            isSorted = false;
            break;
        }
        
    }
    if (isSorted)
    {
        cout<<"Array is Sorted";
    }
    else
    {
        cout<<"Array is Not Sorted";
    }
    
    return 0;
}

