#include<iostream>
#include<vector>
using namespace std;

// prefix sum is a technique where we create an additional array that stores the cumulative sum of elements
// Build the prefix array using the n + 1 technique.
// the given array is: [2, 5, 1, 8, 3]

int main(){

    vector<int> nums = {2, 5, 1, 8, 3};
    int n = nums.size();
    vector<int> prefixSum(n);

    prefixSum[0] = nums[0];
    for(int i = 1; i < n; i++){
        prefixSum[i] = prefixSum[i - 1] + nums[i];
    }

    for(int i = 0; i < prefixSum.size(); i++){
        cout << prefixSum[i] << " ";
    }

    return 0;
}