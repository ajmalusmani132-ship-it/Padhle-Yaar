#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    st.push(10); // add at top
    st.push(20);
    st.push(30);
    st.pop(); // remove from top
    st.push(40);
    cout<<st.top()<<endl;
    cout<<st.size()<<endl;
    // ek element nikalna , push karna ,or element get karna
    // ki time complexity O(1) for each operation
}   