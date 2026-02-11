#include<iostream>
#include<vector>
using namespace std;

void selectionsort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int smallesIndes=i;
        for(int j=i+1;j<n;j++){
            if(arr[smallesIndes]>arr[j]){
                smallesIndes=j;
            }
        }
        swap(arr[i],arr[smallesIndes]);
    }
}

void PrintArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
int n=5;
int arr[]={4,1,5,2,3};
selectionsort(arr,n);
PrintArray(arr,n);
}