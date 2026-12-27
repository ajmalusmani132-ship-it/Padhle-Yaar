#include<iostream>
using namespace std;
class node{
public:
    int val;
    node* next; // it is considerd as the nexts address
    node(int val){
        this->val = val;
    }
};
int main(){
    node a(7); // Head
    node b(0);
    node c(1);
    node d(8);
    node e(2);

    // attaching nodes
    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &e;

    cout<<(*(c.next)).val<<endl;
    cout<<(c.next)->val<<endl;

}