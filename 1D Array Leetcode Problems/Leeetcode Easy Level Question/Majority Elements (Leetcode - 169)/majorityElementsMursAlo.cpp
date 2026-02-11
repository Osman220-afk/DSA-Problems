#include<iostream>
#include<vector>
using namespace std;
class Solution{
public:
int MajorityElements(vector<int>& nums){
int freq=0;
int ans=0;
for(int i=0;i<nums.size();i++){
    if(freq==0){
        ans=nums[i];
    }
    if(ans==nums[i]){
        freq++;
    }
    else{
        freq--;
    }
}
int count=0;
for(int val:nums){
if(val==ans){
    count++;
}
}
if(count>nums.size()/2){
return ans;

}
else{
    return -1;
}

}

};



int main(){
    Solution s;
    vector<int> nums = {1, 2, 3, 2, 2, 2, 5, 2};
    cout<<s.MajorityElements(nums);


}