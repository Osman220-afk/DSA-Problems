#include<iostream>
using namespace std;

bool IsPalindrome(int n){
    int dabba=n;
    int num2=0;
    while(n!=0){
        int digit=n%10;
        n=n/10;
        if(num2>INT_MAX/10 || num2<INT_MIN/10){
            return false;
            break;
        }
        else{
        num2=(num2*10)+digit;
        }

        
    }
    if(dabba==num2){
            return true;
        }
       return false;
        
}

