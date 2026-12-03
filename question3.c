#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    char operation[10];
    struct Node *left;
    struct Node *right;
} Node;

Node* createNode(const char *op) {
    Node *node = (Node*)malloc(sizeof(Node));
    strcpy(node->operation, op);
    node->left = NULL;
    node->right = NULL;
    return node;
}

void decode(Node *root, const char *bits) {
    Node *curr = root;
    for (int i = 0; bits[i] != '\0'; i++) {
        if (bits[i] == '0') {
            curr = curr->left;
        } else if (bits[i] == '1') {
            curr = curr->right;
        }

        if (curr != NULL && curr->left == NULL && curr->right == NULL) {
            printf("%s ", curr->operation);
            curr = root;
        }
    }
    printf("\n");
}

int main() {
    Node *root = createNode("");
    root->left = createNode("");
    root->right = createNode("");

    root->left->left = createNode("LOAD");
    root->left->right = createNode("STORE");
    root->right->left = createNode("AND");
    root->right->right = createNode("OR");

    const char *encoded = "00011011";
    printf("Decoded: ");
    decode(root, encoded);

    return 0;
}