#include<iostream>
using namespace std;
int main(){
    int m;
    int n;
    cout<<"Enter number of rows:";
    cin>>m;
    cout<<"Enter number of columns:";
    cin>>n;     
    int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    } 
    // spiral print
    int minr = 0;
    int maxr = m-1;
    int minc=0;
    int maxc = n-1;
    int tne = m*n;
    int count = 0;
    while(count<tne){
        // print min row
        for(int j=minc;j<=maxc;j++){
            cout<<arr[minr][j]<<" ";
            count++;
        }
        minr++;
        if(count>=tne) break;
        // print max column
        for(int i=minr;i<=maxr;i++){
            cout<<arr[i][maxc]<<" ";
            count++;
        }
        maxc--;
        if(count>=tne) break;
        // print max row
        for(int j=maxc;j>=minc;j--){
            cout<<arr[maxr][j]<<" ";
            count++;
        }
        maxr--;
        if(count>=tne) break;
        // print min column
        for(int i=maxr;i>=minr;i--){
            cout<<arr[i][minc]<<" ";
            count++;
        }
        minc++;
        if(count>=tne) break;
    }
    cout<<endl;
}
