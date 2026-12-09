// Remove-Duplicates

#include <iostream>
using namespace std;

int removeDuplicate(int arr[], int n)
{
    if (n == 0)
        return 0;

    int i = 0;
    for (int j = 1; j < n; j++)
    {
        if (arr[j] != arr[i])
        {
            i++;
            arr[i] = arr[j];
        }
    }
    return i + 1;
}
int main()
{
    int arr[] = {1, 1, 2, 2, 3, 3, 4};
    int n = 7;

    int k = removeDuplicate(arr, n);
    for (int x = 0; x < k; x++)
    {
        cout << arr[x] << " ";
    }
    return 0;
}

