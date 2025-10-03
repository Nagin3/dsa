#include <iostream>
using namespace std;

void intersection(int arr[],int size,int arr2[],int size2){
   for(int i=0; i<size; i++){
     bool found=false;
       for(int j=0; j<size2; j++){
         if(arr[i]==arr2[j]){
           found=true;
           break;
         }
       }
       if(found){
        cout<<arr[i]<<"\n";
       }
   }
}
 


int main(){
    int size1,size2;
    
  

     cout<<"Enter the size of 1st array :";
    cin>>size1;
    int arr[size1];
    cout<<"Enter elements of 1st Array :"<<endl;
    for(int i=0; i<size1; i++){
        cout<<"Enter "<<i+1<<" value ";
        cin>>arr[i];
    }
    cout<<"------------------------------------------------------"<<endl;
     cout<<"Enter the size of 2st array :";
    cin>>size2;
      int arr2[size2];
     cout<<"Enter elements of 2nd Array :"<<endl;
    for(int i=0; i<size2; i++){
        cout<<"Enter "<<i+1<<" value ";
        cin>>arr2[i];
    }
    intersection(arr,size1,arr2,size2);
    return 0;
}