#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int npl; // Null Path Length (distance to nearest NULL)
    struct Node *left, *right;
};

struct Node* createNode(int data) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = data;
    n->npl = 0;
    n->left = n->right = NULL;
    return n;
}

int getNPL(struct Node* n) {
    return (n == NULL) ? -1 : n->npl;
}

struct Node* merge(struct Node* h1, struct Node* h2) {
    if (h1 == NULL) return h2;
    if (h2 == NULL) return h1;

    if (h1->data > h2->data) {
        struct Node* temp = h1;
        h1 = h2;
        h2 = temp;
    }

    h1->right = merge(h1->right, h2);

    if (getNPL(h1->left) < getNPL(h1->right)) {
        struct Node* temp = h1->left;
        h1->left = h1->right;
        h1->right = temp;
    }

    h1->npl = getNPL(h1->right) + 1;
    return h1;
}

struct Node* insert(struct Node* root, int data) {
    struct Node* newNode = createNode(data);
    return merge(root, newNode);
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct Node* root = NULL;
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 30);

    printf("Min element (root): %d\n", root->data);
    printf("Inorder traversal of Leftist Tree: ");
    inorder(root);
    printf("\n");

    return 0;
}