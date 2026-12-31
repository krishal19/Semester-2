#include<iostream>
using namespace std;

struct binTree{
    int data;
    binTree*left;
    binTree*right;
};

binTree*Insert(binTree*root, int data);
binTree*GetNode(int data);
bool search(binTree*root, int no);

int main(){
    binTree*root = NULL;
    root = Insert(root,10);
    root = Insert(root,8);
    root = Insert(root,25);
 	root = Insert(root,40);
    root = Insert(root, 7);
    int no = 25;
    if (search(root,no) == true){
        cout<<"Value present";
    }
    else {
        cout<<"Value not present";
    }
    return 0;

}

binTree*Insert(binTree*root, int data){
    if (root == NULL ){
        root = GetNode(data);
    }
    else if (data <= root ->data){
        root ->left = Insert(root->left,data);
    }
    else{
        root ->right = Insert(root->right,data);
    }
    return root;
}

binTree*GetNode(int data){
    binTree*newlycreatednode = new binTree();
    newlycreatednode->data = data;
    newlycreatednode->left = NULL;
    newlycreatednode->right = NULL;
    return newlycreatednode;
}

bool search(binTree*root, int no){
    if (root == NULL){
        return false;
    }
    else if(root ->data == no){
        return true;
 }
    else if (no < root ->data){
        return search(root->left, no);
    }
    else{
        return search(root->right, no);
    }
}

