#include<iostream>
using namespace std;

int Factorial(int n){
    if(n==0){
        return 1;
    }
    return n*Factorial(n-1);
}
int main(){
int n;
cout<<"Enter Number: ";
cin>>n;
int Result=Factorial(n);

cout<<"Result: "<<Result;
}