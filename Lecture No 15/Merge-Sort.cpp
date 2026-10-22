// Que :- Merge Sort

// #include <iostream>
// #include <vector>
// using namespace std;

// void merge(vector<int> &arr, int low, int mid, int high)
// {
//     vector<int> temp;

//     int left = low;
//     int right = mid + 1;

//     while (left <= mid && right <= high)
//     {
//         if (arr[left] <= arr[right])
//         {
//             temp.push_back(arr[left]);
//             left++;
//         }
//         else
//         {
//             temp.push_back(arr[right]);
//             right++;
//         }
//     }

//     while (left <= mid)
//     {
//         temp.push_back(arr[left]);
//         left++;
//     }

//     while (right <= high)
//     {
//         temp.push_back(arr[right]);
//         right++;
//     }

//     for (int i = low, j = 0; i <= high; i++, j++)
//     {
//         arr[i] = temp[j];
//     }
// }

// void mergeSort1(vector<int> &arr, int low, int high)

// {
//     if (low >= high)
//     {
//         return;
//     }
//     int mid = (low + high) / 2;
//     mergeSort1(arr, low, mid);
//     mergeSort1(arr, mid + 1, high);
//     merge(arr, low, mid, high);
// }
// void mergeSort2(vector<int> &arr, int n)
// {
//     mergeSort1(arr, 0, n - 1);
// }
// int main()
// {
//     vector<int> arr[] = {5, 2, 8, 1, 9, 3, 7, 4, 6};
//     int n = 9;

//     cout << "Before Sorting" <<" ";
//     for (int x : arr)
//     {
//       cout<< x <<endl;
//     }

//     mergeSort2(arr , n);

//     cout << "After Sorting" <<" ";
//     for (int x : arr)
//     {
//       cout<< x <<endl;
//     }
//     return 0;
// }

#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int> &arr, int low, int mid, int high)
{
    vector<int> temp;
    int left = low;
    int right = mid + 1;

    while (left <= mid && right <= high)
    {
        if (arr[left] <= arr[right])
            temp.push_back(arr[left++]);
        else
            temp.push_back(arr[right++]);
    }

    while (left <= mid)  temp.push_back(arr[left++]);
    while (right <= high) temp.push_back(arr[right++]);

    for (int i = low, j = 0; i <= high; i++, j++)
        arr[i] = temp[j];
}

void mergeSort1(vector<int> &arr, int low, int high)
{
    if (low >= high) return;
    int mid = low + (high - low) / 2;
    mergeSort1(arr, low, mid);
    mergeSort1(arr, mid + 1, high);
    merge(arr, low, mid, high);
}

void mergeSort2(vector<int> &arr, int n)
{
    mergeSort1(arr, 0, n - 1);
}

int main()
{
    vector<int> arr = {5, 2, 8, 1, 9, 3, 7, 4, 6};
    mergeSort2(arr, arr.size());

    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}