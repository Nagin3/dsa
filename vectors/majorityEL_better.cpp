#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;


void majorityEL(vector<int>arr){
  sort(arr.begin(), arr.end());
     int f=1; 
     int ans=arr[0];
     for(int i=0; i<arr.size()-1; i++){
        if(arr[i]==arr[i+1]){
            f++;
        }
        else{
            f=1;
            ans=arr[i];
        }
      if(f>arr.size()/2){
        cout<<"majority element is "<<ans; 
      }

     }
         }
       
int main(){
    vector<int>arr={1,1,2,2,3,3,3,3,3,3};
    majorityEL(arr);

    return 0;
}