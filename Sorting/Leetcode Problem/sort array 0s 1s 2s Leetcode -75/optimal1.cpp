#include<iostream>
using namespace std;
int main(){
    int arr[10]={2,0,2,1,1,0,1,2,0,0};
    int count0=0;
    int count1=0;
    int count2=0;


    for(int i=0;i<10;i++){
        if(arr[i]==0){
count0++;
        }


        if(arr[i]==1){
            count1++;
        }
        if(arr[i]==2){
            count2++;
        }
    }


    cout<<"coun0 :"<<count0<<endl;
    cout<<"coun1 :"<<count1<<endl;
    cout<<"coun2 :"<<count2<<endl;


    for(int i=0;i<count0;i++){
        arr[i]=0;
        cout<<"count0: "<<arr[i]<<" ";
    }

    cout<<endl;


    for(int i=(count0);i<(count1+count0);i++){
        arr[i]=1;
        cout<<"count1: "<<arr[i]<<" ";
    }

    cout<<endl;


    for(int i=(count1+count0);i<(count2+count1+count0);i++){
        arr[i]=2;
        cout<<"count2: "<<arr[i]<<" ";

    }

    cout<<endl;


    for(int i=0;i<10;i++){
        cout<<arr[i]<<" ";
    }
}