#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


void nextPermutation(vector<int>& arr){
    int n=arr.size();
    int pivot=-1;
    for(int i=n-1;i>=1;i--){
       
        if(arr[i-1]<arr[i]){
            pivot=i-1;
            break;
        }
    }
    if (pivot == -1) {
    cout << "No next permutation\n";
    return;
}
    //cout<<"pivot is: "<<pivot;
int successor = -1;
for (int i = n - 1; i > pivot; i--) {
    if (arr[i] > arr[pivot]) {
        successor = i;
        break;
    }
} 
    for(int i=0;i<n;i++){
        swap(arr[pivot],arr[successor]);
        reverse(arr.begin() + pivot + 1, arr.end());
break;
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}


int main(){
    vector <int> arr={1,2,3,6,5,4};
    nextPermutation(arr);
    
}