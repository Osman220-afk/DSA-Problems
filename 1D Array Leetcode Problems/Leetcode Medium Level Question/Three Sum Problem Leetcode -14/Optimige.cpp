class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& arr) {
   int n=arr.size();
   sort(arr.begin(),arr.end());
   vector<vector <int>> ans;
   for(int i=0;i<n;i++){
    if(i>0 && arr[i-1]==arr[i]){
        continue;
    }
        int j=i+1;
        int k=n-1;
        while(j<k){
       int sum=arr[i]+arr[j]+arr[k];
       if(sum>0){
        k--;
       }
       if(sum<0){
        j++;
       }
       if(sum==0){
        ans.push_back({arr[i],arr[j],arr[k]});
        j++;
        k--;

        while(j<k && arr[j]==arr[j-1])j++;
       }
        }
    
   }
   return ans;
    }

    };
//};