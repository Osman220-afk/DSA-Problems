class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
         bool found=false;
    int n=nums.size();
    set <vector <int>> uiqueTriplets;

for(int i=0;i<n;i++){
    int tar=-nums[i];
    set<int> s;
    for(int j=i+1;j<n;j++){
        int third=tar-nums[j];

        if(s.find(third)!=s.end()){
            vector<int> trip={nums[i],nums[j],third};
            sort(trip.begin(),trip.end());
            uiqueTriplets.insert(trip);
        }
        s.insert(nums[j]);
    }

}
        vector<vector<int>> ans(uiqueTriplets.begin(),uiqueTriplets.end());
        return ans;
    }

    };
//};