#include<iostream>
using namespace std;
class Student{ // user defined data type
public:
    string name;
    int rno; // attributes hai ye teeno
    float cgpa;
    Student(string n,int r, float c){//parameterised constructor
        name = n;
        rno = r;
        cgpa = c;  
    }
    void print(){
        cout<<name<<" "<<cgpa<<" "<<rno<<endl;
    }

};
void change(Student& s){
    s.name="akash";
}
int main(){
    Student x("sumit",39,8.7);
    change(x);
    x.print();
}   