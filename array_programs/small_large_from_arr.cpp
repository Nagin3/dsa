#include <iostream>
#include <climits> 
using namespace std;

int smallest(int arr[],int size)
{
   int smallest= INT_MAX;
   for(int i=0; i<size; i++){
    smallest=min(arr[i],smallest);
   }
   return smallest;
}


int largest(int arr[],int size){
     int largest= INT_MIN;
   for(int i=0; i<size; i++){
     largest=max(arr[i],largest);
    // if(arr[i]>largest){
    //     largest=arr[i];
    // }
   }
   return largest;
}

int main()
{
    int arr[5];
    int size=sizeof(arr)/sizeof(int);
    for(int i=0; i<size; i++){
        cout << "Enter "<<i+1<< " number:";
        cin>>arr[i];
    }
    cout<<"Smallest element of array is : "<<smallest(arr,size)<<endl; 
    cout<<"Largest element of array is : "<<largest(arr,size);
     
    
    return 0;
}
