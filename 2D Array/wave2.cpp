#include<iostream>
using namespace std;
int main(){
    int r;
    int c;
    cout<<"Enter number of rows:";
    cin>>r;
    cout<<"Enter number of columns:";
    cin>>c;     
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    } 
    // wave print
    for(int j=0;j<c;j++){
        if(j%2 == 0){
            for(int i=r-1;i>=0;i--){
                cout<<arr[i][j]<<" ";
            }

        }
        else{
            for(int i=0;i<r;i++){
                cout<<arr[i][j]<<" ";
            }
        }
        cout<<endl;
    }
    
}