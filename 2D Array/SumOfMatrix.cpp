#include<iostream>
using namespace std;
int main(){
    int r;
    int c;
    cout<<"Enter number of rows:";
    cin>>r;
    cout<<"Enter number of columns:";
    cin>>c;     
    cout<<"Enter the elements of the matrix:"<<endl;
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int sum = 0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            sum += arr[i][j];
        }
    }
    cout<<"Sum of all elements in the matrix is: "<<sum<<endl;
}