// Que :- PreCompute And Fetch

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter A Number :- "<<endl;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    int hashFunc[13]={0};
    for (int i = 0; i < n; i++)
    {
        hashFunc[arr[i]] += 1;
    }
    
    int q;
    cout<<"Enter A Seperate Number :- "<<endl;
    cin>>q;
    while (q--)
    {
        int number;
        cin>>number;
        cout<<hashFunc[number]<<endl;
    }
    

    
    return 0;
}