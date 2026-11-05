// Quick Sort

#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int> &prices, int low, int high)
{
    int pivot = prices[high];            // last price is the pivot
    int i = low - 1;                     // end of the "cheaper than pivot" area

    for (int j = low; j < high; j++)
    {
        if (prices[j] < pivot)
        {
            i++;
            swap(prices[i], prices[j]);
        }
    }
    swap(prices[i + 1], prices[high]);   // pivot goes to its final place
    return i + 1;
}

void quickSort(vector<int> &prices, int low, int high)
{
    if (low >= high) return;

    int p = partition(prices, low, high);
    quickSort(prices, low, p - 1);       // sort the cheaper part
    quickSort(prices, p + 1, high);      // sort the costlier part
}

int main()
{
    vector<int> prices = {450, 120, 899, 299, 150};

    quickSort(prices, 0, prices.size() - 1);

    cout << "Prices low to high: ";
    for (int p : prices) cout << p << " ";
    cout << endl;
    return 0;
}