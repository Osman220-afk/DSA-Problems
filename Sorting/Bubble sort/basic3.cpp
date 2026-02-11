#include<iostream>
using namespace std;

int main(){
    int arr[5]={16,3,1,2,5};
    for(int i=0;i<5;i++){
        bool IsSwap=false;
        for(int j=0;j<5-i-1;j++){
            if(arr[j]>arr[j+1]){
                IsSwap=true;
int temp=arr[j];
arr[j]=arr[j+1];
arr[j+1]=temp;
            }
        }
        if(!IsSwap){
            break;
        }
    }

    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}