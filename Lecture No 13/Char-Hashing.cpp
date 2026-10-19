// Que :- Character Hashing

#include <iostream>
using namespace std;

int main()
{
    string s = "abacad";

    int hash[26] = {0};

    for (char c : s)
    {
        hash[c - 'a']++;
    }

    char queries[] = {'a', 'b', 'c', 'z'};
    for (char q : queries)
    {
        cout << q << " Appears " << hash[q - 'a'] << " Times\n ";
    }
    return 0;
}