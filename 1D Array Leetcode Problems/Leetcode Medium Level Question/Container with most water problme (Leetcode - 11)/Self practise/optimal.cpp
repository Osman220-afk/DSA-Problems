#include<iostream>
#include<vector>
using namespace std;
class Solution{
    public:
    int maxArea(vector<int>& height){
        int start=0;
        int last=height.size()-1;
        int CurrentWater;
        int maxWater=0;
        while(start<last){
            int width=last-start;
            
            if( height[start]>height[last] ){
                    CurrentWater=width*height[last];
                        last--;
            }
else{
    CurrentWater=width*height[start];
    start++;
}
maxWater=max(maxWater,CurrentWater);
            }
            return maxWater;
        }

    
    
};















int main(){
    Solution sol;
vector<int> height ={1,1};
    int ans=sol.maxArea(height);
cout<<"Max Area of the water is: "<<ans;
}