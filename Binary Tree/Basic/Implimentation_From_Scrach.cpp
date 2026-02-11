#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
public:
int data;
Node*left;
Node*right;

Node(int val){
data=val;
left=right=NULL;
}
};

static int idx=-1;
Node* buldTree(vector<int> preorder){
idx++;

if(preorder[idx]==-1){
    return NULL;
}

Node* root=new Node(preorder[idx]);
root->left=buldTree(preorder);//Left
root->right=buldTree(preorder);//Right

return root;
}

//Pre-order Triversal

void preOrder(Node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);

}

void inOrder(Node* root){
if(root==NULL){
    return;
}

inOrder(root->left);
cout<<root->data<<endl;
inOrder(root->right);
}


void postOrder(Node* root){
if(root==NULL){
    return;
}

postOrder(root->left);
postOrder(root->right);
cout<<root->data<<" ";
}


//Level order
void LevelOrder(Node*root){
queue<Node*>q;
q.push(root);
q.push(NULL);

while(q.size()>0){
    Node* curr=q.front();
    q.pop();

if(curr==NULL){
    if(!q.empty()){
cout<<endl;
q.push(NULL);
continue;
    }
    else{
break;
    }
}

    cout<<curr->data<<" ";

    if(curr->left!=NULL){
        q.push(curr->left);
    }
    if(curr->right!=NULL){
        q.push(curr->right);
    }
}
}


//Heigh of a tree
int height(Node*root)
{
    if(root==NULL){
        return 0;
    }

    int leftHeight=height(root->left);
    int rightHeight=height(root->right);
    return max(leftHeight,rightHeight)+1;

}


//count Nodes
int CountofNodes(Node* root){
    if(root==NULL){
        return 0;
    }
int countLeft=CountofNodes(root->left);
int countRight=CountofNodes(root->right);
return(countLeft+countRight)+1;
}



//Sum of nodes
int sumofNodes(Node* root){
  if(root==NULL){
return 0;
  }  
  int sumofleft=sumofNodes(root->left);
int sumofRight=sumofNodes(root->right);

return sumofleft+sumofRight+root->data;
}

int main(){
vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};

Node*root=buldTree(preorder);

/*LevelOrder(root);
cout<<endl;
cout<<"Total Level: "<<height(root)<<endl;
cout<<"count of nodes: "<<CountofNodes(root);*/

cout<<"Value: "<<sumofNodes(root);

return 0;
}