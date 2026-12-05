#include<iostream>
using namespace std;
// use of this keyword 
class Cricketer{
public:
string name;
int runs;
Cricketer(string name,int runs){
    this->name = name;
    this->runs = runs;
}
};//stirng name ko name batane ke liey this - > keyword ka use ho rha hai 

int main(){
Cricketer c1("Virat Kohli",250);
Cricketer c2("rohit sharma",180);

cout<<c1.name<<c1.runs<<endl;
cout<<c2.name<<c2.runs<<endl;

    return 0;
}