#include <iostream>
#include <vector>
using namespace std;
void print(vector<int>& arr){
    for(int ele : arr) cout<<ele<<" ";
    cout<<endl;
}
void merge(vector<int>&a , vector<int>&b, vector<int>&c){

     int i =0,j=0,k=0;
     while(i < a.size() && j < b.size()){
        if(a[i] < b[j]) c[k++] = a[i++];
        else c[k++] = b[j++];
     
     }
     while(i < a.size()) c[k++] = a[i++];
     while(j < b.size()) c[k++] = b[j++];

}// tc is O(nlogn) and sc is o(n) if we deletre the 2 n/2 sized copied array.
void mergesort(vector<int>&arr){
    int n = arr.size();
    if(n==1) return; // 1 size array already sorted 
    vector<int> a(n/2);
    vector<int> b(n-n/2);
    int idx=0; // for array elements
    for(int i =0;i<n/2;i++) {
    a[i] = arr[idx++];
}
    for(int j =0;j<n-n/2;j++){
     b[j] = arr[idx++];
}
    mergesort(a);
    mergesort(b);
    merge(a,b,arr);
    delete(&a);
    delete(&b);

    
}

int main(){
   vector<int> arr ={5,2,8,3,7,1,4,6};
  print(arr);
  mergesort(arr);
  print(arr);
}
