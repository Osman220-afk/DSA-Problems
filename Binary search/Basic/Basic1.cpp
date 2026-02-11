#include<iostream>
#include<vector>
using namespace std;


int BinarySearch(vector<int> arr,int terget){
 int start=0;
    int end=arr.size()-1;
    int mid=(start+end)/2;


    while(start<=end){
    mid=start+(end-start)/2;


if(arr[mid]<terget){
    start=mid+1;
}


else if(arr[mid]>terget){
    end=mid-1;
}


else if(arr[mid]==terget){
    return mid;
break;
}
    }


    
        return -1;
    }



int main(){

    vector<int> arr1={-1,0,3,4,5,9,12};//odd
    int terget1=100;


cout<<BinarySearch(arr1,terget1);

    vector<int> arr2={-1,0,3,5,9,12};//even
    int terget2=0;



   
}