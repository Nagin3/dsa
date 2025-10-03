#include <iostream>
using namespace std;

void unique_vals(int arr[],int size){
   for(int i=0; i<size; i++){
    int count=0;
       for(int j=0; j<size; j++){
         if(arr[i]==arr[j]){
            count++;
         }
       }
       if(count == 1){
        cout<<arr[i]<<"\n";
       }
   }
}



int main(){
    int size;
    cout<<"Enter the size of array you want :";
    cin>>size;

    int arr[size];
    for(int i=0; i<size; i++){
        cout<<"Enter "<<i+1<<" value ";
        cin>>arr[i];
    }
    unique_vals(arr,size);
    return 0;
}