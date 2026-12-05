#include<iostream>
using namespace std ;
class Student{
public:
string name;
int rno;
float gpa;
Student(){//default condtructor 

}
//constructor 
Student(string s,int r ){//parametrised construcntor 
       name = s;
       rno = r;
    }
Student(string s ,int r , float g){
        name = s;
        rno = r;
        gpa = g; 
       }
Student(int r){
        rno = r ;
       }
     
};
int main(){
 Student s1("maneesh",98);
 s1.gpa = 8.01;

 Student s2;
 s2.name = "kaylla";

 s2.rno = 124;
 s2.gpa = 1.2;

 Student s3("Gangan",13,9.2);

 Student s4(45);
 Student s5 = s1;
 s5.name = "anuj";// deep copy 
 Student s7(s1);

cout<<s1.name<<s1.gpa<<s1.rno<<endl;
cout<<s2.name<<s2.gpa<<s2.rno<<endl;
cout<<s3.name<<s3.gpa<<s3.rno<<endl;
cout<<s5.name<<s5.gpa<<s5.rno<<endl;
cout<<s7.name<<s7.gpa<<s7.rno<<endl;
cout<<s4.rno<<endl;
    return 0;
}