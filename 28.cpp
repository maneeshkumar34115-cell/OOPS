#include<iostream>
#include<map>
using namespace std ;

int main(){
    string str1 = "listen";
    string str2 = "silent";
    if(str1.length() != str2.length()){
        cout<<"it is not anagram";
        return 0 ;
    }
    map<char,int>mp;
    for(int i = 0 ; i < str1.length(); i++){
       mp[str1[i]]++;
       mp[str2[i]]--;
    }
    for(auto x :mp){
       if(x.second != 0){

        cout<<"not";
        return 0;

       }
    }
     cout << "Anagram";

    return 0;
}