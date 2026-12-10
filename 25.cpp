
#include <iostream>
#include <map>
using namespace std;

int main() {

    string str = "hello";

    map<char, int> mp;

    // Count frequency
    for(int i = 0; i < str.length(); i++) {
        mp[str[i]]++;
    }

    // Print frequency
    for(auto it : mp) {
        cout << it.first << " = " << it.second << endl;
    }

    return 0;
}
