#include<iostream>
#include<vector>
using namespace std;

class Solution{
public:
int maxProfit(vector<int>& price){
    int lowest=price[0];
    int maxProfit=0;
    int lowesIndex=0;
for(int i=0;i<price.size();i++){
  for(int j=i+1;j<price.size();j++){
    if(price[j]-price[i]>maxProfit){
        maxProfit=price[j]-price[i];
    }
  }
    }
    if(maxProfit>0){
 return maxProfit;   
}
else{
    return 0;
}
}
};
    

int main(){
vector<int> price={7, 1, 5, 3, 6, 4};
Solution sol;
int ans=sol.maxProfit(price);
cout<<"maxProfit is: "<<ans;

}