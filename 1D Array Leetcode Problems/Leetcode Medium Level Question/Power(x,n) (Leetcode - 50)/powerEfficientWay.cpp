#include<iostream>
using namespace std;

class Solution{
    public:

    double myPow(double x,int n){
    long binForm=n;
    double ans=1.0;

    if(binForm<0){
        x=1/x;
        binForm = -binForm;
    }

    while(binForm>0){
        if(binForm%2==1){
            ans*=x;
        }
        x*=x;
        binForm/=2;
    }
    return ans;
    }
    
};








int main() {
    Solution sol;
    double base;
    int power;

    cout << "Enter base (x): ";
    cin >> base;

    cout << "Enter power (n): ";
    cin >> power;

    double result = sol.myPow(base, power);
    cout << base << " raised to the power " << power << " is: " << result << endl;

    return 0;
}
