#include<iostream>
using namespace std;


int power(int n,int x){
    int result=1;
    for(int i=0;i<x;i++){
    result*=n;
}
return result;
}


int main(){
int n;
int x;

cout<<"Enter base: ";
cin>>n;
cout<<"Enter power: ";
cin>>x;

int ans=power(n,x);
cout<<"the "<<n<<"^"<<x<<" is: "<<ans;


}