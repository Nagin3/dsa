#include <iostream>
#include <vector>
using namespace std;

void reverse(vector<int> &arr)
{
  for(int left=0,right=arr.size()-1; left<right; left++,right--){
     swap(arr[left],arr[right]);
  }
  
}

int main()
{
    
    int size;
    cout << "Enter size of vector :";
    cin >> size;
vector<int> arr(size);
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    reverse(arr);
    for(int val : arr){
        cout<<val<<" ";
    }
    
    return 0;
}