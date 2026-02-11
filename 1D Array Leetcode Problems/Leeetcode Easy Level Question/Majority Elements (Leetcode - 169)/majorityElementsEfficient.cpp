#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Sollution{
    public:
    int MajorElements(vector<int>& nums){
        int n=nums.size();

        //sort
        sort(nums.begin(),nums.end());
        int count=1;
        for(int i=1;i<n;i++){
            if(nums[i]==nums[i-1]){
                count++;
                if(count>=n/2){
                    //cout<<"most used number is: "<<nums[i]<<" and it is used "<<count<<" times";
                    return nums[i];
                    break;
                }
            }else{
                count=1;
            }
        }
        return -1;
    }

};

int main(){
    vector<int> arr = {2,2,3,4,2,2,1,2,1,4}; // Example input
    Sollution obj;
    int result=obj.MajorElements(arr);
    cout<<"major elements is: "<<result;
}