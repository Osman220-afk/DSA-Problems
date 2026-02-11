#include<iostream>
#include<vector>
#include<list>
#include<deque>
#include<stack>
#include<queue>
#include<map>
#include <unordered_map>
#include<set>
#include<unordered_set>
#include<algorithm>




using namespace std;
int main(){
    int arr[5]={1,9,2,8,5};
    int n=5;

    sort(arr,arr+n,greater<int>());

    for(int val: arr){
        cout<<val<<" ";
    }
    

}