//anagram problem
#include<iostream>
#include<map>
using namespace std;

int main(){
    
    string str1 = "listen";
    string str2 = "silent";

    if(str1.length() != str2.length()){
        cout<< " Not Anagram";
        return 0;
    }
    map<int,int> mp;

    for(int i = 0; i < str1.length(); i++){
        mp[str1[i]]++;
    }
    for(int i =  0; i < str2.length(); i ++){
        mp[str2[i]]--;
    }

    for(auto it : mp){
        if(it.second != 0){
            cout<<"not Anagram";
            return 0;
        }
    }
    cout<<" Anagram";

    return 0;
}