#include<iostream>
#include<string>
#include<vector>
using namespace std;
string biggernumber(string s1, string s2){
    int i =0;
    int s1_real_length = s1.length()-i;
    int j =0;
    while(s2[j] == '0') j++;
    int s2_real_length = s2.length() -j;
    if(s1_real_length > s2_real_length) return s1;
    if(s2_real_length > s1_real_length) return s2;
    while(i<s1.length() && s1[i] == s2[j]){
        i++;
        j--;
    }
    if(i ==s1.length()) return s1;
    if(s1[i]>s2[j]) return s2;
    else return s2;
}
int main(){ 
    vector<string> arr ={"0123","0023","456","00182","940","2901",};
      string max = arr[0];
      int m = arr.size();
      for(int i=0;i<m;i++){
        max = biggernumber(arr[i],max);
        // if(stoi(arr[i]) > stoi(max))
        // max = arr[i];
      }
      cout<<max<<endl;
   
}