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

int main(){
    // Cricketer c1("virat",25,12);
    // Cricketer c2("rohit",26,13);
    int x = 4;
    int * ptr = & x;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    *ptr= 100;
     cout<<x;

    
    return 0;
}