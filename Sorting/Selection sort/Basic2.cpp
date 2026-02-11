#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[5]={5,25,4,3,90};
    for(int i=0;i<5;i++){
        int small=i;
        for(int j=i+1;j<5;j++){
            if(arr[small]>arr[j]){
                small=j;
            }
            
        }
        int temp=arr[i];
            arr[i]=arr[small];
            arr[small]=temp;

    }

    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}