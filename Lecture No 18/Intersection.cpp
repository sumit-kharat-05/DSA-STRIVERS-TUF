//Intersection

#include<iostream>
#include<vector>
using namespace std;

vector<int> intersection(vector<int> &a,vector<int> &b)
{
    int n1 = a.size();
    int n2 = b.size();
    int i=0;
    int j=0;
    vector<int> ans;
    while (i <n1 && j <n2)
    {
        if (a[i] < b[j])
        {
            i++;
        }
        else if(a[i] > b[j])
        {
            j++;
        }
        else
        {
            ans.push_back(a[i]);
            i++;
            j++;
        }
    }
    return ans;
}
int main()
{
    vector<int> a = {1, 2, 2, 3, 3, 4, 5, 6};
    vector<int> b = {2, 3, 3, 5, 6, 6, 7};

    vector<int> result = intersection(a, b);

    cout << "Intersection :- ";
    for (int x : result)
        cout << x << " ";
    cout << endl;
    return 0;
}