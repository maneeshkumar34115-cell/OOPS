#include<iostream>
using namespace std ;
class Student{
public:
string name;
int rno;
float gpa;
//constructor 
Student(string s,int r ,float g){
       name = s;
       rno = r;
       gpa = g;
}
};
int main(){
 Student s1("maneesh",98,8.01);
//  s1.name = "Maneesh";
//  s1.rno = 123;
//  s1.gpa = 8.01;

//  Student s2;
//  s2.name = "kaylla";
//  s2.rno = 124;
//  s2.gpa = 1.2;
cout<<s1.name<<s1.gpa<<s1.rno<<endl;
    return 0;
}