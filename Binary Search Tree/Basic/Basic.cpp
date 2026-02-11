#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
int data;
Node* left;
Node* right;

Node(int val){
    data=val;
    left=right=NULL;
}
};

Node* insert(Node* root,int val){
if(root==NULL){
    return new Node(val);
}
if(val<root->data){
   root->left= insert(root->left,val);
}
else{
    root->right=insert(root->right,val);
}
return root;
}

void inorder(Node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

bool search(Node* root,int val){
     if(root==NULL){
        return false;
    }
    if(val>root->data){
      return search(root->right,val);
    }
    if(val==root->data){
        return true;
    }
    if(val<root->data){
       return search(root->left,val); 
    }
   
}

Node* buldBST(vector<int> arr){
Node* root=NULL;

for(int val: arr){
root = insert(root,val);
}
return root;
}

int main(){
vector<int> arr={3,2,1,5,6,4};
Node* root=buldBST(arr);
inorder(root);
cout<<endl;

if(search(root,10)){
    cout<<"Key found";
}
else{
    cout<<"Sorry! Key not found";
}
}