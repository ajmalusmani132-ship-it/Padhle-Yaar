#include<iostream>
using namespace std;
class Student{ // user defined data type
public:
    string name;
    int rno; // attributes hai ye teeno
    float cgpa;
    // constrcuctor overloading 
    Student(string n,int r, float c){//parameterised constructor
        name = n;
        rno = r;
        cgpa = c;  
    }
    Student(int r , float c , string n ){//parameterised constructor
        name = n;
        rno = r;
        cgpa = c;  
    }
    Student(){// default constructor . Para ke sath ise banan zaruri hai
        
    }
};
int main(){
    Student x("sumit",39,8.7);;// x is an object/variable
    cout<<x.name<<" "<<x.cgpa<<" "<<x.rno<<endl;

    Student y(1049,9.75,"manish");;
    

    Student z;
    z.name = "riya";
    z.rno = 24;
    z.cgpa = 8.5;
}