#include <iostream>
#include<vector>
using namespace std;


void majorityEL(vector<int>arr){
    int n=arr.size();
     for(int i :arr){
       int f=0;
       for(int j: arr){
         if(i==j){
            f++;
         }
         if(f>n/2){
            cout<<"Majority element is "<<arr[i]<<" with frequency "<<f;
            return;
         }
       }
     }
}

int main(){
    vector<int>arr={2,1,1,2,1,1};
    majorityEL(arr);

    return 0;
}