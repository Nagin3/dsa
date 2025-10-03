#include <iostream>
using namespace std;
// 2 pointer approach
void reverse_arr(int arr[],int size){
     for(int left=0,right=size-1; left<right; left++,right--){
        swap(arr[left],arr[right]);
       
    }
   
}

int main(){
     
    int arr[]={1,2,3,4,5,6,7};
    int size=sizeof(arr)/sizeof(int);
    reverse_arr(arr,size);
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    
    return 0;
}