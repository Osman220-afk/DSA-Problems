class Solution {
public:
    int subarraySum(vector<int>& arr, int terget) {
        int n=arr.size();
//int terget=33;
int count=0;
   for(int i=0;i<n;i++){
    int sum=0;
for(int j=i;j<n;){
    sum+=arr[j];
     if(sum==terget){
        count++;
j++;
    }else{
        j++;
    }
}    

    }
   return count;
    }
};