#include<iostream>
using namespace std;

class student{
    public:
    string name;
    int age;
    float gpa;

};
int main(){
 student a1;
 a1.name = "Kylla";
 a1.age = 20;
 a1.gpa = 3.8;
 cout<<a1.name<<endl;
 student a2 ;
 a2.name = "saud";
 a2.age = 20;
 a2.gpa=8.8;
 cout<<a2.gpa<<endl;

    return 0;
}