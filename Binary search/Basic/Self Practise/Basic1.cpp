#include<iostream>
using namespace std;
int main(){
    int arr[7]={-1,0,3,4,5,9,11};
    int start=0;
    int end=6;
    int mid=(start+end)/2;
    int terget=5;
    bool found=false;
    while(start<=end){
if(arr[mid]<terget){
    start=mid+1;
    mid=(start+end)/2;
}
else if(arr[mid]>terget){
    end=mid-1;
    mid=(start+end)/2;
}
else if(arr[mid]==terget){
cout<<"Terget: "<<arr[mid]<<" index: "<<mid;
found=true;
break;
}
    }

    if(!found){
        cout<<"Terget not found";
    }
}