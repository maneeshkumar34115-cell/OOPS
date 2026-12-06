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
     Cricketer c1("virat",25,12);
     Cricketer* c2 = new Cricketer("rohit ",18,47);
    
     cout<<c1.name<<" "<<c1.run<<endl;
     cout<<c2->name<<c2->run<<endl;

     return 0;
}