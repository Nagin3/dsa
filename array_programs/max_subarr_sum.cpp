#include <iostream>
#include<climits>
using namespace std;

int max_subarray_sum(int arr[], int size)
{   
    int max_sum=INT_MIN;
   
    for (int i = 0; i < size; i++)  {    
         int current_sum=0;
         for(int j=i; j<size; j++){
            current_sum+=arr[j];
           max_sum= max(current_sum,max_sum);
         }
    }
    return max_sum;
}

int main()
{

    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(int);
    cout<<max_subarray_sum(arr, size);

    return 0;
}