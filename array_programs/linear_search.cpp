#include <iostream>
using namespace std;

int linearSearch(int arr[], int size, int target) {
    for(int i=0; i<size; i++){
        if(arr[i] == target){
            return i;   
        }
    }
    return -1;   
}

int main()
{
   int arr[5];
   int target;
   int size = sizeof(arr)/sizeof(int);

   for(int i=0; i<size; i++){
       cout << "Enter " << i+1 << " number: ";
       cin >> arr[i];
   }

   cout << "Which number you want to search? ";
   cin >> target;

   int ans = linearSearch(arr, size, target);

   if(ans == -1)
       cout << -1 << endl;
   else
       cout << "Target is found at index: " << ans << endl;

   return 0;
}
