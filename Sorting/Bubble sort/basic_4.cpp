#include<iostream>
using namespace std;
int main(){
    int arr[8]={6,9,1,2,4,10,20,5};
    for(int i=0;i<8;i++){
        for(int j=0;j<8-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(int i=0;i<8;i++){
        cout<<arr[i]<<" ";
    }
}