#include<iostream>
#include<string>
using namespace std ;

class Car{
public:
string name;
int price;
int seats;


};
void print(Car c){
    cout<<c.name<<c.price<<c.seats<<endl;
}
int main(){
Car c1;
c1.name = "honda city";
c1.price = 12;
c1.seats =  4;

Car c2;
c2.name = "Bolero";
c2.price = 12;
c2.seats = 5;
print(c1);
print(c2);

    return 0;
}