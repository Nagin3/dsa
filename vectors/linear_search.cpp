#include <iostream>
#include <vector>
using namespace std;

int linear_search(vector<int> &arr, int target)
{

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    vector<int> arr;
    int size;
    cout << "Enter size of vector :";
    cin >> size;

    for (int i = 0; i < size; i++)
    {
        int x;
        cout << "Enter element " << i + 1 << ": ";
        cin >> x;
        arr.push_back(x);
    }
    int target;
    cout << "Enter target value :";
    cin >> target;

    int index = linear_search(arr, target);
    if (index != -1)
    {
        cout << "Target found at index: " << index << endl;
    }
    else
    {
        cout << "Target element does not exist in vector" << endl;
    }
    return 0;
}