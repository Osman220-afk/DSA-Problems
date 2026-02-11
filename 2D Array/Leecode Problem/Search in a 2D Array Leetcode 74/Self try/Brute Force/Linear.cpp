#include<iostream>
#include <cstdlib>  // rand(), srand()
#include <ctime>    // time()
using namespace std;
int main(){
int n;    
int arr[4][5];
bool found=false;


srand(time(0));


//Creating Matrix Randomly
for(int i=0;i<4;i++){
for(int j=0;j<5;j++){
 arr[i][j] = rand() % 100; 
 cout<<arr[i][j]<<"\t";
    }
    cout<<endl;
}


cout<<endl<<endl;;


//Taking input as Terget
cout<<"Enter a Number to Search: ";
cin>>n;


//Searching the indext and printing
for(int i=0;i<4;i++){
    for(int j=0;j<5;j++){
if(n==arr[i][j]){
    cout<<"Your Terget is at Position: "<<"["<<i+1<<"]"<<"["<<j+1<<"]"<<endl;
    found=true;
}
    }
}


//If Not Found
if(!found){
    cout<<"Sorry your Terget is not there";
}
}
