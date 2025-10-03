#include <iostream>
#include<vector>
using namespace std;
    
int Maximum_subarray_sum(vector<int>arr){
    int cs=arr[0];
    int ms=arr[0];
    int temp_start=0,start=0,end=0;
   for(int i=1; i<arr.size(); i++){
     if(arr[i]>cs+arr[i]){
        cs=arr[i];
        temp_start=i;
     }else{
        cs+=arr[i];
     }

     if(cs>ms){
        ms=cs;
        start=temp_start;
        end=i;
     }
   }
   
//printing 

for(int i=start; i<=end; i++){
   cout<<arr[i]<<" ";
}
cout<<endl;
cout<<"Maximum subarray sum is "<<ms;
}

int main(){
    vector<int>arr={4,-6,3,5};
    Maximum_subarray_sum(arr);
    return 0;
}