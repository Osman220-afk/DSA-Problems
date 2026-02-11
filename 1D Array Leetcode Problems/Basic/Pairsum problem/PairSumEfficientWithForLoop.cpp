#include<iostream>
#include<vector>
using namespace std;
vector<int> Pairsum(vector<int> nums,int terget){
    vector<int> ans;
    int j=nums.size()-1;
for(int i=0;i<j;){
        if(nums[i]+nums[j]>terget){
                j--;
        }
        else if(nums[i]+nums[j]<terget){
            i++;
        }
        else if(nums[i]+nums[j]==terget){
        ans.push_back(i);
        ans.push_back(j);
        return ans;
        
    
}
}
 return ans;
}
int main(){
    vector <int> nums ={2,7,11,15};
    int terget=17;
    vector<int> ans=Pairsum(nums,terget);
    cout<<ans[0]<<", "<<ans[1];
//Pairsum(26);
}
