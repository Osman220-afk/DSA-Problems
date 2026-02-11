#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n=5;
   int arrr[7]={3,-4,5,4,-1,7,-8};
int maxsum=INT_MIN;
    int CurrSum=0;
    for(int i=0;i<n;i++){
      CurrSum+=arrr[i];
      maxsum=max(CurrSum,maxsum);
        if(CurrSum<0){
            CurrSum=0;
        
    }
   }
   cout<<"Maximum Subarray Sum: "<<maxsum<<endl;
   return 0;

}