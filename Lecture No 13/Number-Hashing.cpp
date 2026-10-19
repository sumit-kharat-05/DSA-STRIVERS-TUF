// Que:-  Number Hashing

#include <iostream>
#include<unordered_map>
using namespace std;

int main()
{
    int n;
    cout<<"Enter Numbers";
    cin>>n;
    int arr[n];
    cout<<"Enter"<< n <<"Numbers"<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    unordered_map<int , int> mpp;
    for (int i = 0; i < n; i++)
    {
        mpp[arr[i]]++;
    }

    int q;
    cout<<"Enter A Number Of Queries :-";
    cin>>q;

    while (q--)
    {
        int number;
        cin>>number;
        cout<<"Count Of"<<number<< "=" << mpp[number]<<endl;

    }
    
    
    
    return 0;
}