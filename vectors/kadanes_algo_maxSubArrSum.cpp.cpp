#include <iostream>
#include<vector>
#include<climits>
using namespace std;

int maxSubArrSum(vector<int>arr){
    int maxSum=INT_MIN;
    int currentSum=0;
    for(int i=0; i<arr.size(); i++){
        currentSum+=arr[i];
        maxSum=max(currentSum,maxSum);
        if(currentSum<0){
            currentSum=0;
        }
    }
    return maxSum;
}

int main(){
    vector<int>arr={3,-4,5,4,-1,7,-8};
    cout<<maxSubArrSum(arr);
    return 0;
}