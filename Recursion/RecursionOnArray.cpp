#include <iostream>
#include <vector>
using namespace std;
void printRec(vector<int>& arr, int idx) {
    if(idx == arr.size())
     return;
      cout<<arr[idx]<<" ";
      printRec(arr,idx+1);// tc is O(n) and sc is O(n) because of recursion stack
}
int main() {
   vector<int> arr ={5,7,4,53,4543,34,-542};
   printRec(arr,0); 
}