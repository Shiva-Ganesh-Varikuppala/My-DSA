#include <algorithm>
#include <climits>
#include<iostream>
#include<vector>
using namespace std;

// kadanes algo is used to find the maximum sum of a contigous subarray in an array
int K_Algo(vector<int>& arr){
    int currSum = 0;
    int maxSum = INT_MIN;

    for(int x: arr){
        currSum += x;
        maxSum = max(maxSum, currSum);

        if(currSum < 0){
            currSum = 0;
        }
    }
    return maxSum;
}

int main(){

    vector<int> arr = {1, 2, 3, 4};
    cout << K_Algo(arr) << endl;

    return 0;
}