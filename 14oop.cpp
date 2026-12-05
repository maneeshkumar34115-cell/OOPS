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
       rno = r;}
       Student(string s ,int r , float g){
        name = s;
        rno = r;
        gpa = g; 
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
cout<<s1.name<<s1.gpa<<s1.rno<<endl;
cout<<s2.name<<s2.gpa<<s2.rno<<endl;
cout<<s3.name<<s3.gpa<<s3.rno<<endl;
    return 0;
}