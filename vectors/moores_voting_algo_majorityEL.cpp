#include <iostream>
#include<vector>
using namespace std;


int majorityEL(vector<int>arr){
    int f=0, ans=0;
    for(int i=0; i<arr.size(); i++){
        if(f==0){
            ans=arr[i];
        }

        if(ans==arr[i]){
            f++;
        }else{
            f--;
        }
    
    }
   int count = 0;
   for(int i=0; i<arr.size(); i++){
     if(ans==arr[i]){
        count++;
     }
   }

   if(count>arr.size()/2){
    return ans;
   }
   else{
    return -1;
   }
}
int main(){
     vector<int>arr={7,3,7,5,7,7,5,3,7,8,7,5,7};
    cout<<majorityEL(arr);
    return 0;
}