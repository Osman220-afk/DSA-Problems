#include<ostream>
#include<vector>
class Solution {
public:
    int countPrimes(int n) {
        vector<bool> IsPrime (n+1,true);
        int count=0;
        for(int i=2;i<n;i++){
            if(IsPrime[i]){
                count++;
                for(int j=i*2;j<n;j=j+i){
                    IsPrime[j]=false;
                }
            }
        }
        return count;
    }
};