#include<iostream>
using namespace std ;


void selection(int arr[],int n){
for(int i = 0 ; i < n-1;i++){
    int minIndex = i;
    for(int j = i+1; j< n-i;j++){
        if(arr[j]<arr[minIndex]){
            minIndex = j;
        }
    }
    swap(arr[i],arr[minIndex]);
}
}

int main(){
  int arr[5]={1,8,4,3,5};
  int n = 5;
selection(arr,n);
for(int i = 0; i< n;i++){
    cout<<arr[i];
}

    return 0;
}