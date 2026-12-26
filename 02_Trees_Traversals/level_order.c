#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left,*right;
};

struct Node* create(int x){
    struct Node *n=malloc(sizeof(struct Node));
    n->data=x;
    n->left=n->right=NULL;
    return n;
}

void levelOrder(struct Node *root){
    struct Node *q[100];
    int front=0,rear=0;
    if(!root) return;

    q[rear++]=root;

    while(front<rear){
        struct Node *t=q[front++];
        printf("%d ",t->data);

        if(t->left) q[rear++]=t->left;
        if(t->right) q[rear++]=t->right;
    }
}

int main(){
    struct Node *root=create(1);
    root->left=create(2);
    root->right=create(3);
    root->left->left=create(4);
    root->left->right=create(5);

    printf("Level Order: ");
    levelOrder(root);
    return 0;
}
