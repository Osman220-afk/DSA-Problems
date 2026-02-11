#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
using namespace std;

vector<vector <int>> threeSum(vector<int> arr,int terget){
    bool found=false;
    int n=arr.size();
    vector<vector<int>> ans;
    set <vector <int>> s;

for(int i=0;i<n;i++){
    if(found){
        //break;
    }
    for(int j=i+1;j<n;j++){
        if(found){
           // break;
        }
        for(int k=j+1;k<n;k++){
           int first=arr[i];
           int second=arr[j];
           int third=arr[k];
           if(first+second+third==terget){
            vector<int> trip={first,second,third};
            sort(trip.begin(),trip.end());
            if(s.find(trip)==s.end() )
            s.insert(trip);
            ans.push_back(trip);
           }
        }
    }
}
return ans;
}

int main(){
int terget=0;
vector <int> arr={-1,0,1,2,-1,4};
threeSum(arr,terget);
}