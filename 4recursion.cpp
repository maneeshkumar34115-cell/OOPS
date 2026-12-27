
#include<iostream>
using namespace std;

void reverse(string& name, int s, int e){

    // Base case
    if(s > e){
        return;
    }

    swap(name[s], name[e]);

    s++;
    e--;

    // Recursive relation
    reverse(name, s, e);
}

int main(){

    string name = "maneesh";

    int s = 0;
    int n = name.length();
    int e = n - 1;

    reverse(name, s, e);

    cout << name << endl;

    return 0;
}
