#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[6]={2,0,2,1,1,0};
    int mid=0;
    int low=0;
    int high=5;
    while(mid<=high){
if(arr[mid]==0){
    swap(arr[mid],arr[low]);
    mid++;
    low++;
}
if(arr[mid]==2){
    swap(arr[mid],arr[high]);
    high--;
}
if(arr[mid]==1){
    mid++;
}
    }
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
}