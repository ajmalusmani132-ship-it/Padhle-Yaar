#include<iostream>
using namespace std;
int main(){
  int x;
  cout<<"Enter the number to search: ";
  cin>>x;
  bool flag = false;
  int arr[] = {7,4,10,0,20,4,1,6,8};
  int n = sizeof(arr)/sizeof(int);
   for(int i=0;i<n;i++){
    if(arr[i]==x){
        flag = true;
        break;
    } 
   }
   if(flag == true) cout<<x<<"is present"<<endl;
   else cout<<x<<"is not present"<<endl;
}