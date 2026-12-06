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
void change(Cricketer* c){
 //(*c).avg = 100;
 c->avg = 100;
 c->name = "maneesh" ;
}
// this is so much important code 
int main(){
     Cricketer c1("virat",25,12);
    //  cout<<c1.avg<<endl;
    //  change(&c1);
    //  cout<<c1.avg<<endl;
    //  Cricketer c2("rohit",26,13);
   
     Cricketer* p1 = &c1;
    cout<<p1->name<<endl;
    cout<<(*p1).name<<endl;
    cout<<p1->run<<endl;//c1.runs
    cout<<c1.avg<<endl;
    p1->name = "maneesh";
    cout<<p1->name<<endl;
    p1->avg = 100;// (*p1).avg = 100; ye dono sam echeej hai 
    cout<<c1.avg<<endl;//c1.avg = 77.5
    return 0;
}