#include <iostream>
using namespace std;

void swap_min_max(int arr[], int size){
    int min=0;
    int max=0;

    for(int i=0; i<size; i++){
        if(arr[i]<min){
            min=i;
        }
        if(arr[i]>max){
            max=i;
        }
    }
     
        swap(arr[min],arr[max]);
     
}

int main(){
    
    int arr[]={1,2,8,4,5};
    int size=sizeof(arr)/sizeof(int);
    swap_min_max(arr,size);
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}