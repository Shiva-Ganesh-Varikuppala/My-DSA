#include<iostream>
#include<vector>

using namespace std;

// Find the maximum sum of any subarray of size 3

int maxSum(vector<int> arr, int k){
    int n = arr.size();
    
    int sum = 0;

    for(int i = 0; i < k; i++){
        sum += arr[i];
    }

    int maxSum = sum;

    for(int i = k; i < n; i++){
        sum += arr[i];
        sum -= arr[i-k];

        maxSum = max(maxSum, sum);
    }
    return maxSum;
}

int main(){

    vector<int> arr = {1, 2, 3, 4, -5};
    cout << maxSum(arr, 2) << endl;

    return 0;
}