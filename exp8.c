 /*Write a program to implement phone book dictionary using Binary Search Tree which 
provides following operations: (a) add new entry in phone book, (b) remove entry from 
phone book, (c) search phone number (d) list all entries in ascending order of name and (e) 
list all entries in descending order of name.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node {
    char name[50];
    char phone[20];
    struct node *left, *right;
};

struct node* create(char name[], char phone[]) {
    struct node* n = (struct node*)malloc(sizeof(struct node));
    strcpy(n->name, name);
    strcpy(n->phone, phone);
    n->left = n->right = NULL;
    return n;
}

struct node* insert(struct node* root, char name[], char phone[]) {
    if (root == NULL) return create(name, phone);
    if (strcmp(name, root->name) < 0)
        root->left = insert(root->left, name, phone);
    else if (strcmp(name, root->name) > 0)
        root->right = insert(root->right, name, phone);
    else
        printf("Name already exists!\n");
    return root;
}

struct node* minNode(struct node* root) {
    while (root && root->left) root = root->left;
    return root;
}

struct node* delete(struct node* root, char name[]) {
    if (!root) return NULL;
    if (strcmp(name, root->name) < 0)
        root->left = delete(root->left, name);
    else if (strcmp(name, root->name) > 0)
        root->right = delete(root->right, name);
    else {
        if (!root->left) { struct node* t = root->right; free(root); return t; }
        else if (!root->right) { struct node* t = root->left; free(root); return t; }
        struct node* t = minNode(root->right);
        strcpy(root->name, t->name);
        strcpy(root->phone, t->phone);
        root->right = delete(root->right, t->name);
    }
    return root;
}

void search(struct node* root, char name[]) {
    if (!root) { printf("Not found!\n"); return; }
    if (strcmp(name, root->name) == 0)
        printf("Name: %s, Phone: %s\n", root->name, root->phone);
    else if (strcmp(name, root->name) < 0)
        search(root->left, name);
    else
        search(root->right, name);
}

void asc(struct node* root) {
    if (root) {
        asc(root->left);
        printf("%s - %s\n", root->name, root->phone);
        asc(root->right);
    }
}

void desc(struct node* root) {
    if (root) {
        desc(root->right);
        printf("%s - %s\n", root->name, root->phone);
        desc(root->left);
    }
}

int main() {
    struct node* root = NULL;
    int ch;
    char name[50], phone[20];

    do {
        printf("\n1.Add 2.Delete 3.Search 4.Asc 5.Desc 6.Exit\nChoice: ");
        scanf("%d", &ch);
        getchar(); // to clear newline
        switch(ch) {
            case 1:
                printf("Name: "); gets(name);
                printf("Phone: "); gets(phone);
                root = insert(root, name, phone);
                break;
            case 2:
                printf("Name to delete: "); gets(name);
                root = delete(root, name);
                break;
            case 3:
                printf("Name to search: "); gets(name);
                search(root, name);
                break;
            case 4:
                printf("\nAscending:\n"); asc(root);
                break;
            case 5:
                printf("\nDescending:\n"); desc(root);
                break;
        }
    } while(ch != 6);
}
