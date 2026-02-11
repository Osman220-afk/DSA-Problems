#include<iostream>
#include<vector>
using namespace std;

class Solution{
    public:
vector<int> ProductOfArrayExceptSelf(vector <int>& nums){
int n=nums.size();
    vector<int> result(n);
    for(int i=0;i<n;i++){
    int mul=1;
        for(int j=0;j<n;j++){
            if(j==i){
                continue;
            }
            else{
mul=mul*nums[j];
            }
                    result[i]=mul;
        }
        
    }
    return result;
}
};

int main(){
    Solution sol;
    vector<int> nums={1,2,3,4};
    vector<int> output=sol.ProductOfArrayExceptSelf(nums);
    for(int val: output){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;
    }
