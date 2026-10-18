#include <iostream>
using namespace std;

int countFreq(int arr[], int n, int target)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
            count++;
    }
    return count;
}

int main()
{
    int arr[] = {1, 2, 1, 3, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 1;

    cout << countFreq(arr, n, target) << endl;  // 2
    return 0;
}