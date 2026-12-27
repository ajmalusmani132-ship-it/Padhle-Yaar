#include<iostream>
using namespace std;
// int hcf(int a , int b){
//     for(int i =min(a,b);i>=1;i--){
//         if( b%i ==0 && a%i ==0) return i;
//     }
//     return 1;
// }
int hcf(int a , int b){
    if(a ==0) return b; 
    return hcf(b%a ,a);
   // tc = O(log(min(a,b)))
}
int main(){
      int a,b;
      cout<<"Enter two numbers to find HCF: ";
      cin>>a>>b;
      cout<<hcf(a,b);
}