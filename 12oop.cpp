#include<iostream>
using namespace std;
class student{
public:
    string name;
    int rno;
    float gpa;
};
int main(){
    student s1;
    s1.name = "ram";
    s1.rno = 101;
    s1.gpa = 9.5;
    
    return 0;
}