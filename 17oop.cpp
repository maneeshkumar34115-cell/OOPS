#include<iostream>
using namespace std;
//function inside the class 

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
void print(){
    cout<<this->name<<this->run<<this->avg<<endl;
    cout<<this->name<<endl; // it is work same 
}
int matches(){
    return run/avg;
}
};

int main(){
    Cricketer c1("virat",25,12);
    Cricketer c2("rohit",26,13);
     c1.name  = "ram";
    c1.print();
    c2.print();

    cout<<c1.matches()<<endl;

    
    return 0;
}