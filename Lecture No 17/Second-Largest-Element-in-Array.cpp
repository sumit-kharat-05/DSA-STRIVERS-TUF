//Second-Largest-Element-in-Array

#include<iostream>
#include<climits>
using namespace std;

int main()
{
    int arr [] = {1,2,4,7,7,5};
    int n = 6;
    int largest = arr[0];
    int secondLargest = INT_MIN;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
        
    }
    cout<<"Second Largest Element :-"<<secondLargest<<endl;
    
    return 0;
}


