#include<iostream>
using namespace std;

void abc(int n){
if(n==0) return;
cout<<n--<<" ";

abc(n);
}

int main(){
int n;
cout<<"Enter n: ";
cin>>n;
abc(n);

}
