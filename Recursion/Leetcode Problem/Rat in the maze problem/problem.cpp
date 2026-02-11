#include<iostream>
#include<vector>
using namespace std;

void helper(vector<vector<int>>& mat,int r,int col,string path,vector<string> &ans){
    int n=mat.size();
if(r<0||col<0 || r>=n || col>=n || mat[r][col]==0 || mat[r][col]==-1){
    return;
}
if(r==n-1 && col==n-1){//ans;
ans.push_back(path);
return;
}
mat[r][col]=-1; //visited    


    helper(mat,r+1,col,path+'D',ans);//down
    helper(mat,r-1,col,path+'U',ans);//up
    helper(mat,r,col+1,path+'R',ans);//right
    helper(mat,r,col-1,path+'L',ans);//left


    mat[r][col]=1; //unvisit   




}


//complete this fuction
vector<string>findPath(vector<vector<int>>& mat){
    int n=mat.size();

    vector<string> ans;
    string path="";

    helper(mat,0,0,path,ans);
    return ans;
}


int main(){
vector<vector<int>> mat={{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1,}};
vector<string> ans=findPath(mat);
for(string path: ans){
    cout<<path<<endl;
}
return 0;
}