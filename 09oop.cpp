#include<iostream>
using namespace std ;
//reverse a string l
int main(){
    string s  ="hello";
    string rev = "";
    for(int i = s.length()-1;i>=0;i--){
        rev = rev + s[i];
    }
    cout << rev << endl;

    return 0;
}