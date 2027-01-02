#include<iostream>
#include<vector>
using namespace std;

// compares adjacent elements in an array and swaps them if they're in wrong order

void bubbleSort(vector<int> arr){
    int n = arr.size();
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    for(int x: arr){
        cout << x << " ";
    }
    cout << endl;
}

int main(void){

    vector<int> arr = {100, 1, 3, 2, 4, 6, 5, 8, 7, 9};

    bubbleSort(arr);

    return 0;
}