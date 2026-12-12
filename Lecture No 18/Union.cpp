// Union

#include <iostream>
#include <vector>
#include <set>
using namespace std;

vector<int> sortedArray(vector<int> a, vector<int> b)
{
    int n1 = a.size();
    int n2 = b.size();
    set<int> st;
    for (int i = 0; i < n1; i++)
    {
        st.insert(a[i]);
    }
    for (int i = 0; i < n2; i++)
    {
        st.insert(b[i]);
    }
    vector<int> temp;
    for (auto it : st)
    {
        temp.push_back(it);
    }
    return temp;
}
int main()
{
    int a [] = {1,2,3,4,5,6};
    int b [] = {3,4,5,6,7,8};
    int n1 = 6;
    int n2 = 6;
    vector<int> result =sortedArray(vector<int>(a, a + n1), vector<int>(b, b + n2));
    for(int x : result)
    {
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}