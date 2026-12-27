#include<iostream>
using namespace std;
int n ; // global variable
void print(int n){
    if(n == 0) return;
    print (n-1);
     cout<<n<<" ";
}
int main(){
    
   cin>>n;
   print(n);
}