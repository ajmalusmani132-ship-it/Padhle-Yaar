#include <iostream>
#include <string>
using namespace std;

int main() {
 int n ;
 cout<<"enter number:";
 cin>>n;
 
 string s = to_string(abs(n)); // abs is used to not count the -ve
 cout<<s.length()<<endl;

}