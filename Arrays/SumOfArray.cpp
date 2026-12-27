#include<iostream>
using namespace std;
int main(){
  int arr[] = {1,4,6,3,7,4,7,5,7,8};
  int n = sizeof(arr)/sizeof(int);
  int sum =0;
  for(int i=0;i<n-1;i++){
   sum += arr[i];
  }
  cout<<sum<<endl;

}