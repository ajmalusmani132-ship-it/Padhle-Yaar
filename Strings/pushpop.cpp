#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
string s ="Ajmal";
s.pop_back();
s.push_back('k');
cout<<s<<endl;

  sort(s.begin(),s.end());
  cout<<s<<endl;
   
  }