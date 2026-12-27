#include<iostream>
#include<string>
using namespace std;
int main(){ 
  // continous part of a string is substring

  //if its not continous then its subsequence
   string s = "Bhavya";
string sub = s.substr(0,3); // 0 se start 2 length ka

string sub = s.substr(1,3); // 1 se start 3 length ka

string sub = s.substr(2); // 2 to end
 
   
}

// string s ="bhavya"
// string sub = s.substr(0,2);
// cout<<sub<<endl;