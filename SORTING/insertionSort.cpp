#include<iostream>
#include<vector>
using namespace std;

// insertion sort build the sorted portion of array of one element at a time.
// its like arranging the ,playing cards in our hand.
// we take a new card and insert it into its correct position among the already sorted cards

void insertionSort(vector<int> arr){
    int n = arr.size();

    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 and arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }

    for(int x: arr){
        cout << x << " ";
    }
    cout << endl;
}


int main(void){

    vector<int> arr = {5, 3, 4, 1, 2};
    insertionSort(arr);

    return 0;
}