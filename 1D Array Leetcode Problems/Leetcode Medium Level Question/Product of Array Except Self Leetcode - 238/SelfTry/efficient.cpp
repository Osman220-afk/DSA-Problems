#include<iostream> 
using namespace std; 
int main(){
    int arr[4]={1,2,3,4};
    int result[4];
    int mul=1;
    for(int i=0;i<4;i++){
mul*=arr[i];
if(i==3){
    arr[i]=mul/arr[i];
}
}
for(int i=0;i<arr[i];i++){
    cout<<arr[i]<<" ";
}
}