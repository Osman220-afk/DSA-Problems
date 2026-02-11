#include<iostream>
using namespace std;



void Bubblesort(int arr[],int n){
for(int i=0;i<n;i++){
    bool IsSwap=false;
    for(int j=0;j<n-i-1;j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
            IsSwap=true;
        }
    }
    if(!IsSwap){
        //break;
        return;
    }
}
}


void PrintArry(int arr[],int n){
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
}

int main(){
    int n=5;
    int arr[]={4,1,5,2,3};

 Bubblesort(arr,n);
 PrintArry(arr,n);


}