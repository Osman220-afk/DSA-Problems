#include<iostream>
#include<vector>
using namespace std;

class Solution{
public:
int maxProfit(vector<int>& price){
    int lowest=price[0];
    int maxProfit=0;
    int lowesIndex=0;
for(int i=0;i<price.size()-1;i++){
    if(price[i]<lowest){
        lowest=price[i];
        lowesIndex=i;
    }
}
    int highest=price[lowesIndex];
    for(int i=lowesIndex;i<price.size();i++){
if(price[i]>highest){
        highest=price[i];
    }
    }
    


maxProfit=highest-lowest;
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