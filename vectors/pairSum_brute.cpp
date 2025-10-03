#include <iostream>
#include<vector>
using namespace std;


vector<int> pairSum(vector<int>arr,int target){
    vector<int>ans;
   for(int i=0; i<arr.size(); i++){
    for(int j=i+1; j<arr.size(); j++){
        if(arr[i]+arr[j]==target){
          ans.push_back(arr[i]);
          ans.push_back(arr[j]);
          return ans;
        }
    }
   }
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