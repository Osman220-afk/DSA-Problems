#include<iostream>
#include<vector>
using namespace std;


bool IsValid(vector<int> &arr,int n,int m,int maxAllowedPages){
int students=1;
int pages=0;

for(int i=0;i<n;i++){
    if(arr[i]>maxAllowedPages){
        return false;
    }
    if(pages+arr[i] <= maxAllowedPages){
        pages+=arr[i];
    }
    else{
        students++;
        pages=arr[i];

    }
}

return students > m ? false: true;
}



int allocatedBooks(vector<int> &arr,int n,int m){

    if(n<m){
        return -1;
    }

int sum=0;
for(int i=0;i<n;i++){
    sum+=arr[i];
}
int st=0;
int end=sum;
int ans=-1;
while(st<=end){
int mid=st+(end-st)/2;
if(IsValid(arr,n,m,mid)){ //left
    ans=mid;
        end=mid-1;

}
else{ //right
        st=mid+1;

}
}
return ans;

}


int main(){
    vector<int> arr={15,17,20};
    int n=4;
    int m=2;

    cout<<allocatedBooks(arr,n,m);
}