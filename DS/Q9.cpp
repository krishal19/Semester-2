#include <iostream>
#include <queue>
using namespace std;

struct Node {
    char data;
    Node *left;
    Node *right;
};

void levelorder(Node *root) {
    if (root == NULL)
        return;

    queue<Node*> Q;
    Q.push(root);

    while (!Q.empty()) {
        Node *current = Q.front();
        Q.pop();

        cout << current->data << " ";

        if (current->left != NULL)
            Q.push(current->left);

        if (current->right != NULL)
            Q.push(current->right);
    }
}

Node *Insert(Node *root, char data) {
    if (root == NULL) {
        root = new Node();
        root->data = data;
        root->left = root->right = NULL;
    }
    else if (data <= root->data)
        root->left = Insert(root->left, data);
    else
        root->right = Insert(root->right, data);

    return root;
}

int main() {
    Node *root = NULL;

    root = Insert(root, 'A');
    root = Insert(root, 'B');
    root = Insert(root, 'C');
    root = Insert(root, 'D');
    root = Insert(root, 'E');
    root = Insert(root, 'F');
    root = Insert(root, 'G');

    levelorder(root);

    return 0;
}
