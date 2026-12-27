#include<iostream>
using namespace std;

bool BinarySearch(int arr[], int start, int end, int key){

    // Base case
    if(start > end){
        return false;
    }

    int mid = start + (end-start)/2;

    if(arr[mid] == key){
        return true;
    }

    if(arr[mid] > key){
        return BinarySearch(arr, start, mid-1, key);
    }
    else{
        return BinarySearch(arr, mid+1, end, key);
    }
}

int main(){

    int arr[] = {1,2,3,4,5,8};

    int n = 6;
    int start = 0;
    int end = n-1;
    int key = 4;

    bool ans = BinarySearch(arr, start, end, key);

    cout << ans;

    return 0;
}