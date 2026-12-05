#include<iostream>
#include<string>
using namespace std;
//function inside the class 
//pointer object 
class  Cricketer{
public:
string name;
int run;
float avg;
Cricketer(string name,int run,float avg){
          this->name = name;
          this->run = run;
          this->avg = avg;
}

};

// this is so much important code 
int main(){
    //  Cricketer c1("virat",25,12);
    //  Cricketer c2("sachin",12,2);
    int x = 6;
    cout<<x<<endl;
     int * ptr = &x;
     cout<<*ptr <<endl;
     return 0;
}