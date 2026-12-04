#include<iostream>
#include<string>
using namespace std;


int main(){
string s = "madam";
int i = 0;
int j = s.length()-1;
bool ispalindrome = true;
while(i<j){
    if(s[i] != s[j]){
    ispalindrome = false;
    break;
    }
    i++;
    j--;
}
if(ispalindrome){
    cout << "The string is a palindrome." << endl;
}else{
    cout << "The string is not a palindrome." << endl;
}
    return 0;
};