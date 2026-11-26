// Expression tree: prints a tree as a maths expression with brackets.
// The tree below is the expression ((3+2)-(4x(3-5)))
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct s_node{
    char val;
    struct s_node *left,*right;
}node;
node *root;

node* create_element(char val)
{
    node *e;
    if((e = (node *) malloc(sizeof(node))) != NULL)
    {
        e->val = val;
        e->left = NULL;
        e->right = NULL;
    }
    return e;
}

bool is_leaf(node *n){
    return n->left==NULL && n->right==NULL;
}

// a leaf is printed alone, any other node is printed inside brackets
void print(node *n){
    if(is_leaf(n)){
        printf("%c",n->val);
        return;
    }
    printf("(");
    print(n->left);
    printf("%c",n->val);
    print(n->right);
    printf(")");
}

int main()
{
    root=create_element('-');
    root->left=create_element('+');
    root->right=create_element('x');
    root->left->left=create_element('3');
    root->left->right=create_element('2');
    root->right->left=create_element('4');
    root->right->right=create_element('-');
    root->right->right->left=create_element('3');
    root->right->right->right=create_element('5');

    print(root);
    printf("\n");
}
