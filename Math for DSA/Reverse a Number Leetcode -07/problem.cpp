#include<iostream>
using namespace std;

int reverseNum(int num){
    int num2=0;
    while(num!=0){
        int digit=num%10;
       num = num/10;
       num2=(num2*10)+digit;
    }
    return num2;
}

int main(){
   cout<<"Num2 is: "<<reverseNum(1432);
}