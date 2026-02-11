#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


bool IsValid( vector<int>arr,int mid,int minimumCow){
    int n=arr.size();
    int totalcow=1;
    int FirstPosition=arr[0];
    for(int i=1;i<arr.size();i++){
        if(arr[i]-FirstPosition>=mid){
             totalcow++;
        FirstPosition=arr[i];
        }
    }
    cout<<"Total cow: "<<totalcow<<endl;
    if(totalcow>=minimumCow){
        return true;
    }
    return false;
}



int AgrresiveCow(vector<int> arr,int maximumCow){
    sort(arr.begin(), arr.end());
    int sum=0;
    for(int i=0;i<arr.size();i++){
sum+=arr[i];
    }
    int end=*max_element(arr.begin(),arr.end())-*min_element(arr.begin(), arr.end());
    int ans=0;
    int start=1;
    while(start<=end){
        int mid=start+(end-start)/2;
        cout<<"mid: "<<mid<<endl;
        
        if(IsValid(arr,mid,maximumCow)){ //right
            cout<<"1"<<endl;
            start=mid+1;
            ans=mid;
        }
        else{ //left
            cout<<"0"<<endl;
end=mid-1;
        }
    }
    /*if(ans==INT_MIN){
        return -1;
    }*/
    return ans;

}







int main(){
vector<int> arr={1,2,8,4,9};
int maxcow=3;
int ans=AgrresiveCow(arr,maxcow);
//int ans=IsValid(arr,3,maxcow);
cout<<"ans is: "<<ans;
}

