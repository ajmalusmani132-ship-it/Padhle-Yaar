#include<iostream>
using namespace std;
class Cricketer{
public:
    string name;
    int runs;
    float avg;

Cricketer(string name, int runs, float avg){
    this->name = name; // (*this).name = name; ye bhi same hai 
    this->runs = runs;
    this->avg = avg;
    
   }
   void print(){
    cout<<name<<endl;
    cout<<runs<<endl;
    cout<<avg<<endl;
   }
};
int main(){
     Cricketer c1("virat", 14000, 58.1);
     Cricketer c2("sachin", 18000, 46.7);
     Cricketer c3("rohit", 11000, 49.4);
     
     Cricketer* p = new Cricketer("abd",10000,55.2); // object pointer ye bhi hai
     p->print();

     Cricketer* ptr = &c1; // object pointer ye hi hai
     ptr->avg = 74.2; // (*ptr).avg = 74.2; ye bhi same hai)
     cout<<c1.avg<<endl;
     cout<<ptr->name<<endl;
     cout<<ptr->runs<<endl;
    // int x = 10;
    // int* ptr = &x;
    // cout<<*ptr<<endl;

    int x = 10;
    int* y = new int(10);
} 