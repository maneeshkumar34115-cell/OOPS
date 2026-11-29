#include<iostream>
#include<vector>
using namespace std;
//binary search 
int binarySearch(vector<int> & arr,int target){
    int st = 0;
    int end = arr.size()-1;
    while(st<=end){
        int mid = st+(end-st)/2;
        if(arr[mid]==target){
            return mid;
        }else if(arr[mid]<target){
            st = mid + 1;
        }else{
            end = mid - 1;
        }
    }
    return -1;
}


int main(){
vector<int> arr={10,20,30,40,50,60,70};
int target  = 50;
int result  = binarySearch(arr,target);
cout<<result<<endl;
    return 0;
}