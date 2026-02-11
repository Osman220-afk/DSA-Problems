#include<iostream>
#include <cstdlib>  // rand(), srand()
#include <ctime>    // time()
using namespace std;
int main(){
int Terget; 
/*int m;
int n;

cout<<"Enter Row Number: ";
cin>>m;

cout<<"Enter Column Number: ";
cin>>n;*/


int arr[3][4];
bool found=false;


srand(time(0));


//Creating Matrix Randomly
cout<<"Enter Numbers sortedly: ";
for(int i=0;i<3;i++){
for(int j=0;j<4;j++){
// arr[i][j] = rand() % 100; 
// cout<<arr[i][j]<<"\t";
cin>>arr[i][j];
    }
}


//Showing The Matrix 
for(int i=0;i<3;i++){
for(int j=0;j<4;j++){
// arr[i][j] = rand() % 100; 
// cout<<arr[i][j]<<"\t";
cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}


int strow=0;
int endrow=3-1;
int midRow;

cout<<endl<<endl;;


//Taking input as Terget
cout<<"Enter a Number to Search: ";
cin>>Terget;


//Searching the indext and printing
//for(int i=0;i<3;i++){
    //for(int j=0;j<4;j++){
        while(strow<=endrow){
 midRow=strow+(endrow-strow)/2;
 if(Terget<arr[midRow][0]){
    endrow=midRow-1;
 }

 else if(Terget>arr[midRow][4-1]){
    strow=midRow+1;
 }


 else if(Terget>=arr[midRow][0] && Terget<=arr[midRow][4-1]){
    
int st=0;
int end=4-1;
while(st<=end){
int mid=st+(end-st)/2;
if(arr[midRow][mid] < Terget){
    st=mid+1;
}

else if(arr[midRow][mid] > Terget){
end=mid-1;
}


else if(arr[midRow][mid] == Terget){
    cout << "Your Target found at Position [" << midRow+1 << "][" << mid+1 << "]" << endl;
    found = true;
    break; // stop column binary search
}
if(found){
    break;
}

 }

    }
}


//If Not Found
if(!found){
    cout<<"Sorry your Terget is not there";
}
return 0;
}

