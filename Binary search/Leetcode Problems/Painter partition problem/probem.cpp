#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


bool IsValid(vector<int>& arr,int maximum,int totalpeople){

    int painters=1;
    int st=0;
    int sum=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]>maximum){
            return false;
        }
        if(sum+arr[i]<=maximum){
           sum+= arr[i];
        }
        else{
painters++;
sum=arr[i];

        }
    }
    if(painters<=totalpeople){
        return true;
    }
   return false;
}




int PaintersPartitionProblem(vector<int> arr,int totalPeople){
    
    int sum=0;

    //sum of the array of the question
    for(int i=0;i<arr.size();i++){
sum+=arr[i];
    }


 int start = *max_element(arr.begin(), arr.end());
    int end=sum;
    int ans=-1;
    //loop made up array
    while(start<=end){

    
        int mid=start+(end-start)/2;
         
        if(IsValid(arr,mid,totalPeople)){
            ans=mid;
end=mid-1;

        }
        else {
            start=mid+1;
        }
    }
    
    if(ans==-1){
return -1;
    }
    return ans;
}




int main(){
vector<int> arr= {10, 10, 10, 10};
int totalPeople=2;

int ans=PaintersPartitionProblem(arr,totalPeople);
cout<<ans;
}