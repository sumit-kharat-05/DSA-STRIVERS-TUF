// Largest Element In Array

#include<iostream>
using namespace std;

int main()
{
    int arr [] = {3,2,1,5,2};
    int largest = arr[0];
    int n = 5;
    for(int i=1; i<n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
        
    }
    cout<<"Largest Element in Array is:-"<<largest<<endl;
    return 0;
}