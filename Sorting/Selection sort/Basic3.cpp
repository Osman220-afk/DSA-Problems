#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[8]={9,1,8,2,5,65,34,90};
    for(int i=0;i<8;i++){
        int small=i;
        for(int j=i+1;j<8;j++){
if(arr[j]<arr[small]){
    small=j;
}
        }
        swap(arr[small],arr[i]);

    }


    for(int i=0;i<8;i++){
        cout<<arr[i]<<" ";
    }
}
