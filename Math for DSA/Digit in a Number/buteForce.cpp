#include<iostream>
using namespace std;

void DigitInANumber(int n){
    while(n!=0){
    cout<<n%10<<" ";
   n= n/10;
    }
}

int main(){
    int n=365;
  DigitInANumber(n);
    
}