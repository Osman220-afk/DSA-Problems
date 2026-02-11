#include<iostream>
#include<vector>
using namespace std;

class Solution{
    public:
    int search(vector<int>&A, int terget){
int st=0;
int end=A.size()-1;
while(st<=end){
    int mid=st+(end-st)/2;
    if(A[mid]==terget){
        return mid;
    }

    if(A[st]<=A[mid]){//left sorted
if(A[st]<=terget && A[mid]<=end){
end=mid-1;
}
else{
st=mid+1;
}
    }

    else{//right soted
if(A[mid]<=terget && A[end]>=terget){
st=mid+1;
}
else{
    end=mid-1;
}
    }
}
return -1;
    }
};




