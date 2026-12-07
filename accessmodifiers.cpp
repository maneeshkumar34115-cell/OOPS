#include<iostream>
using namespace std;

class Student{
public:
int rno;
string name;
Student(){

}
Student(int r, string n,float m){
    rno = r;
    name = n;
    marks = m;
}
float getmarks(){
    return marks;
}
private:
float marks;
};
int main(){
Student s1(76,"maneesh",92.3);

cout<<s1.getmarks()<<endl;

    return 0;
}