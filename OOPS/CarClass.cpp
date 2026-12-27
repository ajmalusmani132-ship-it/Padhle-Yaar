#include<iostream>
using namespace std;
class Car{
public: 
     string name;
     float mileage;
     int power;
     bool isE20Compatible;
     void print(){
        cout<<name<<" "<<mileage<<" "<<power<<" "<<isE20Compatible<<endl;
     }
};
int main(){
    Car c1;
    c1.name = "kia";
    c1.power = 118;
    c1.mileage = 15.5;
    c1.isE20Compatible = true;

    Car c2={"Toyota Fortuner",200,7,false };
    
    c1.print();
    c2.print();
}  