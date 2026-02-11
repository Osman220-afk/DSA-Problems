#include<iostream>
using namespace std;
int main(){
    int arr[10]={1,9,2,8,3,7,4,6,8,10};
    for(int i=1;i<10;i++){
        int curr=arr[i];
        int prev=i-1;
        while(prev>=0 && curr<arr[prev]){
arr[prev+1]=arr[prev];
prev--;
        }
         arr[prev+1]=curr;
    }

    for(int i=0;i<10;i++){
        cout<<arr[i]<<" ";
    }
   
}