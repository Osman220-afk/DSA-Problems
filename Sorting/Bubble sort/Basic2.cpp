#include<iostream>
using namespace std;

void BubbleSort(int arr[],int n){
for(int i=0;i<n;i++){
    bool IsSwap=false;
    for(int j=0;j<n-i-1;j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
            IsSwap=true;
        }
    }
    if(!IsSwap){
        return;
    }
}
};
void PrintArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n=5;
    int arr[]={4,1,5,2,3};
    BubbleSort(arr,n);
    PrintArray(arr,n);
    return 0;
}