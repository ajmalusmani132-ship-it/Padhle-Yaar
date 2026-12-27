#include<iostream>
using namespace std;
class MyVector{ // user defined data structure
private:
    int length; // kitne elements hai vectore me
    int* arr;
    int cap;
public:
   MyVector(int capacity, int default_value){ // user defined data structure
     length = cap = capacity;
    arr = new int[capacity];
      for(int i=0;i<capacity;i++){
        arr[i] = default_value;
      }
}
int size(){
    return length;
}
int capacity(){
    return cap;
}

void pop_back(){
    if(length == 0)
    cout<<"vector is empty"<<endl;
    return;
    length--;
}
void push_back(int val){
    if(length == cap){ // array if full
      // double the capacity & copy paste
      cap = 2*cap;
      int* temp = new int[cap];
      for(int i =0;i<length;i++){
        temp[i] = arr[i];
      }
      delete[] arr;
      arr = temp;
    }
    
    arr[length++] = val;
}
int get(int idx){
    if(idx < 0 || idx>length){
    cout<<"index out of bound"<<endl;
    return -1;
}
    return arr[idx];
}
void set(int idx , int val){
       if(idx < 0 || idx>length){
    cout<<"index out of bound"<<endl;
    return;
}
    arr[idx] = val;
}
void print(){
     for(int i=0;i<length;i++){
        cout<<arr[i]<<" ";
      }
      cout<<endl;
}
};
int main(){
   MyVector v(5,-1); // vector<int> v(5,-1) OR (-1,-1,-1,-1,-1)
   cout<<v.size()<<" "<<v.capacity()<<endl;
   v.print();
   v.pop_back();
   cout<<v.size()<<" "<<v.capacity()<<endl;
   v.print();
   v.push_back(10);
   v.print();
   v.push_back(20);
   v.print();

      cout<<v.get(5)<<endl;
      v.set(2,120);
      cout<<v.get(2)<<endl;

 
//    int b[]= {67,21};
//    arr = b;
//    cout<<arr[0]<<endl;
}