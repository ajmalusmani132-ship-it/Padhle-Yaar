#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[] = {10,20,30,40,50};
    int n = sizeof(arr)/4;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int brr[n];
    for(int i=0;i<n;i++){
        brr[i] = arr[n-i-1];
    }
    for(int i=0;i<n;i++){
        cout<<brr[i]<<" ";
    }

}