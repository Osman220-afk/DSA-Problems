#include<iostream>
using namespace std;


bool IsArmstrong(int n){
int copyN=n;
int sumOfCubes=0;
while(n!=0){
    int digit=n%10;
    sumOfCubes+=(digit*digit*digit);
    n=n/10;
}
if(sumOfCubes==copyN){
    return true;
}
return false;
}

int main(){
int n=153;

if(IsArmstrong(n)){
    cout<<"It is an armstrong number";
}
else{
    cout<<"It is not an armstring number";
}
}