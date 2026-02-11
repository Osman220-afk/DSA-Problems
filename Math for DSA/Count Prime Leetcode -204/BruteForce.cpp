#include<iostream>
#include<vector>
using namespace std;

void IsPrime(int n){
    vector<int> arr;
int count=0;
for(int j=2;j<=n;j++){
    bool IsPrime=true;
    for(int i=2;i*i<=j;i++){
        if(j%i==0){
             IsPrime=false;
             break;
            //return  " Not Prime ";
        }
       
    }
    if(IsPrime){
        arr.push_back(j);
        count++;
    }
}

for(int number:arr){
    cout<<number<<" ";
}
cout<<endl;
cout<<"Total Prime Number: "<<count;
    
}

int main(){
    int n=47;
    IsPrime(n);
}