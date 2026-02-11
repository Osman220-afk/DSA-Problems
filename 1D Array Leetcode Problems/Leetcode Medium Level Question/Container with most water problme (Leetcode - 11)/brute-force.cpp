#include<iostream>
#include<vector>
using namespace std;
class Solution{
    public:
    int maxArea(vector<int>& height){
        int maxWater=0;
        for(int i=0;i<height.size();i++){
for(int j=i+1;j<height.size();j++){
  int width=j-i;
  int currentHeight =min(height[i],height[j]);
  int currentWater=width*currentHeight ;

  maxWater=max(maxWater,currentWater);
}
}
return maxWater;
        }
    
};

int main(){
    Solution sol;
vector<int> height = {1,8,6,2,5,4,8,3,7};
    int ans=sol.maxArea(height);
cout<<"Max Area of the water is: "<<ans;
}