#include <iostream>
#include<vector>
using namespace std;


vector<int> pairSum(vector<int>arr,int target){
  vector<int>ans;
  int left=0,right=arr.size()-1;
  
     while(left<right){
        if(arr[left]+arr[right]>target){
            right--;
        }
        else if(arr[left]+arr[right]==target){
           ans.push_back(arr[left]);
           ans.push_back(arr[right]);
           return ans;
        }
        else {
            left++;
        }
     }
     return {};  
  }    
    
   


int main(){
    vector<int>arr={2,7,11,15};
    int target;
    cout<<"Enter target :";
    cin>>target;
   vector<int> result = pairSum(arr, target);
   if(result.size() == 0){
        cout << "No pair found\n";
    } else {
        cout << "Pair found: " << result[0] << ", " << result[1] << endl;
    }
    return 0;
}