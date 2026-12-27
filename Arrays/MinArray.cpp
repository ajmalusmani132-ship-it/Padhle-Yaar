#include<iostream>
using namespace std;
int main(){
  int arr[] = {7,4,10,0,20,4,1,6,8};
  int n = sizeof(arr)/sizeof(int);
  //int mn = arr[0];
  int mn = INT_MAX;
  for(int i=0;i<n;i++){
   // if(mn<arr[i]) mn = arr[i];
   mn = min(mn,arr[i]);
  }
  cout<<mn;
}