// Que :-  Hashing Simple Example

#include<iostream>
using namespace std;

int main()
{
    int table[5] = {0};

    table[12 % 5] = 12;
    table[25 % 5] = 25;
    table[18 % 5] = 18;

    int index = 18 % 5;
    if(table[index] == 18)
    {
        cout<<"Index Found"<<endl;
    }
    else
    {
        cout<<"Index Not Found"<<endl;
    }

    return 0;
}