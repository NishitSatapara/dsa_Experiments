/*Write a program to construct a binary tree 
from the given post-order and in-order 
traversal sequences.*/
#include <stdio.h>
#include <stdlib.h>

// Structure for a binary tree node
struct Node {
    char data;
    struct Node *left, *right;
};

// Function to create a new node
struct Node* newNode(char data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

// Function to search for a value in inorder[]
int search(char inorder[], int start, int end, char value) {
    for (int i = start; i <= end; i++) {
        if (inorder[i] == value)
            return i;
    }
    return -1;
}

/*
 Recursive function to build the tree.
 postIndex is a pointer so it can be decremented across recursive calls.
*/
struct Node* buildTree(char inorder[], char postorder[], int inStart, int inEnd, int *postIndex) {
    if (inStart > inEnd)
        return NULL;

    // Pick current node from postorder using postIndex and decrement postIndex
    struct Node* node = newNode(postorder[*postIndex]);
    (*postIndex)--;

    // If this node has no children
    if (inStart == inEnd)
        return node;

    // Find index of this node in inorder[]
    int inIndex = search(inorder, inStart, inEnd, node->data);

    // Build right subtree first (since postorder is left-right-root)
    node->right = buildTree(inorder, postorder, inIndex + 1, inEnd, postIndex);
    node->left = buildTree(inorder, postorder, inStart, inIndex - 1, postIndex);

    return node;
}

// Function to print preorder traversal (root-left-right)
void printPreorder(struct Node* node) {
    if (node == NULL)
        return;
    printf("%c ", node->data);
    printPreorder(node->left);
    printPreorder(node->right);
}

int main() {
    char inorder[] = {'D', 'B', 'E', 'A', 'F', 'C'};
    char postorder[] = {'D', 'E', 'B', 'F', 'C', 'A'};
    int n = sizeof(inorder) / sizeof(inorder[0]);

    int postIndex = n - 1;
    struct Node* root = buildTree(inorder, postorder, 0, n - 1, &postIndex);

    printf("Preorder traversal of constructed tree: ");
    printPreorder(root);
    printf("\n");

    return 0;
}
