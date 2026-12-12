//Linear-Search

#include<iostream>
using namespace std;

int main()
{
    int arr[]={1,2,3,4,5};
    int n=5;
    int target=5;
    for (int i = 0; i < n; i++)
    {
        if(arr[i] == target)
        {
            cout<<"Element Found At Index :-"<<i<<endl;
            return 0;
        }
    }
    cout<<"Element Found :-"<<target;
    return 0;
}