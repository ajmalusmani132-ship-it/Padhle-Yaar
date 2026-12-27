#include<iostream>
using namespace std;
int main(){
//    int x;
//    cout<<sizeof(x)<<endl;
  int arr[] = {1,4,6,3,7,4,7,5,7,0,8};
  int n = sizeof(arr)/sizeof(int);
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }

}