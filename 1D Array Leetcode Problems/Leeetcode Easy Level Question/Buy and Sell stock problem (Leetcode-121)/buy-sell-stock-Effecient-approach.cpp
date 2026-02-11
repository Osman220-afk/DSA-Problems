#include<iostream>
#include<vector>
using namespace std;
class solution{
    public:
    int maxProfit(vector<int>& Prices){
        int maxprofite=0;
        int bestBuy=Prices[0];
        for(int i=1;i<Prices.size();i++){
if(Prices[i]>bestBuy){
    maxprofite=max(maxprofite,Prices[i]-bestBuy);
}
bestBuy=min(bestBuy,Prices[i]);
        }
        return maxprofite;
    }
};


int main() {
    vector<int> price = {7, 1, 5, 3, 6, 4};
    solution sol;
    int ans = sol.maxProfit(price);
    cout << "maxProfit is: " << ans << endl;
    return 0;
}