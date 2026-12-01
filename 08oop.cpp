#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std ;

int main(){

    int num;
    cout<<"ENter a number ;";
    cin>>num;
    string s = to_string(num);
    string rev = s;
    reverse(rev.begin(), rev.end());
    if(s == rev){
        cout<<"palindrome number";
    }else{
        cout<<"not a palindrome number ";
    }

    return 0;
}