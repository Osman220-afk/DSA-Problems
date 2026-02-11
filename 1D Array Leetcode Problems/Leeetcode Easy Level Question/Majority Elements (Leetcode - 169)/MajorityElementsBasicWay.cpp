#include<iostream>
#include<vector>
using namespace std;


class solution{
    public:


    void MajorityElements(vector<int>& nums){
int n=nums.size();
                for(int val: nums){
                  int  count=0;
                    for(int el:nums){
                if(el==val){
                        count++;               
 }
}
                if(count>(n/2)){
                    cout<<"most used number in array is: "<<val<<endl;
                    return ;

            }


}        
}
};


 int main() {
    vector<int> nums = {6,4,3,6,6,6,6,5,7,9,6,};
    solution obj;
    obj.MajorityElements(nums);
    return 0;
}
            
