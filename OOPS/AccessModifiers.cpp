#include<iostream>
using namespace std;
class Cricketer{
private:
     int runs;
     string name;
    float avg;
public:

Cricketer(string name, int runs, float avg){
    this->name = name; // (*this).name = name; ye bhi same hai 
    this->runs = runs;
    this->avg = avg;
    
   }
   void print(){ //getter
    cout<<name<<endl;
    cout<<runs<<endl;
    cout<<avg<<endl;
   }
   int getRuns(){ // getter
    return runs;
   }
};
int main(){
    Cricketer c("virat", 14000, 58.1);
   // cout<<c.runs<<endl; // ERROR
   cout<<c.getRuns()<<endl;
}