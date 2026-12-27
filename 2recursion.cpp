#include<iostream>
using namespace std ;

bool sorted(int arr[],int size){
  if(size == 0 || size ==1){
    return true;
  }
  if(arr[0]>arr[1]){
     return false;
  }else{
    bool remainingpart = sorted(arr+1,size-1);
    return remainingpart;

  }
}
int main(){
int arr[]={1,2,3,6,0,8,9};
int size = 6;
int ans = sorted(arr,size);
if(ans){
  cout<<"ans is sorted"<<endl;
}else{
  cout<<"ans is not sorted "<<endl;
}
    return 0;
}