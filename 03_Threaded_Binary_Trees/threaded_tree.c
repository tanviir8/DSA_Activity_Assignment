#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int rthread;
};

struct Node* createNode(int data) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = data;
    n->left = n->right = NULL;
    n->rthread = 0;
    return n;
}

struct Node* leftMost(struct Node* n) {
    if (n == NULL) return NULL;
    while (n->left != NULL)
        n = n->left;
    return n;
}

void inorder(struct Node* root) {
    struct Node* cur = leftMost(root);
    while (cur != NULL) {
        printf("%d ", cur->data);
        if (cur->rthread)
            cur = cur->right;
        else
            cur = leftMost(cur->right);
    }
}

int main() {
    struct Node* root = createNode(20);
    root->left = createNode(10);
    root->right = createNode(30);

    // Thread from 10 to 20
    root->left->right = root;
    root->left->rthread = 1;

    printf("Inorder traversal (Threaded): ");
    inorder(root);
    printf("\n");

    return 0;
}