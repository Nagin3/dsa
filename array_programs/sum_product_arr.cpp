#include <iostream>
using namespace std;

void sum_product(int arr[],int size){
    int sum= 0;
    int product=1;
    for(int i=0; i<size; i++){
      sum+=arr[i];
      product*=arr[i];
    }
    cout<<"sum of array elements is : "<<sum<<endl;
    cout<<"Product of array element is "<<product;


}


int main(){
    int arr[]={1,2,3,4,5};
    int size=sizeof(arr)/sizeof(int);
    sum_product(arr,size);
    return 0;
}