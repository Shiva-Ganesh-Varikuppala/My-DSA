#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// selection sort is a sorting algorithm that repeatedly finds the smallest element from the unsorted part of an array
// and places it at the beginning of unsorted part.

// we run the outer loop to n - 1 elements because after placing the first n - 1 elements to their places, the last 
// element automatically falls into its correct position.

void selectionSort(vector<int> arr){
    int n = arr.size();

    for(int i = 0; i < n - 1; i++){
        int minIdx = i;

        for(int j = i + 1; j < n; j++){
            if(arr[j] < arr[minIdx]){
                minIdx = j;
            }
        }
        swap(arr[i], arr[minIdx]);
    }

    for(int x: arr)
        cout << x << " ";
    cout << endl;

}

int main(void){

    vector<int> arr = {100, 1, 2, 5, 6, 7, 8, 9, 10};

    selectionSort(arr);

    return 0;
}