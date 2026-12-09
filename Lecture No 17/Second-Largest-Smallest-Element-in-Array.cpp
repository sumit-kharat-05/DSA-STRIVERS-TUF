// Second-Largest-Smallest-Element-in-Array

#include <iostream>
#include <vector>
using namespace std;

int secondLargest(vector<int> &a, int n)
{
    int largest = a[0];
    int secondLargest = -1;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > largest)
        {
            secondLargest = largest;
            largest = a[i];
        }
        else if (a[i] < largest && a[i] > secondLargest)
            {
                secondLargest = a[i];
            }
    }
    return secondLargest;
}

int secondSmallest(vector<int> &a, int n)
{
    int smallest = a[0];
    int secondSmallest = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (a[i] < smallest)
        {
            secondSmallest = smallest;
            smallest = a[i];
        }
        else if(a[i] != smallest && a[i] < secondSmallest)
        {
            secondSmallest = a[i];
        }
        
    }
    return secondSmallest;
}

int main()
{
    vector<int> a = {8,6,2,5,8};
    int n = a.size();
    cout<<"Second Largest Element in Array is:-"<<secondLargest(a,n)<<endl;
    cout<<"Second Smallest Element in Array is:-"<<secondSmallest(a,n)<<endl;
    return 0;
}
