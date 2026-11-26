// Binary search tree: insert, search and delete integers.
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct s_node{
    int val;
    struct s_node *left,*right;
}node;

node *root,*n4;

node* create_element(int val)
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

// prints the values from smallest to biggest
void print(node* root)
{
    if (root != NULL) {
        print(root->left);
        printf("%d ", root->val);
        print(root->right);
    }
}

node *insert(node *root,int val){
    if(root==NULL){
        return create_element(val);
    }
    if(root->val<val){
        root->right=insert(root->right,val);
    }else{
        root->left=insert(root->left,val);
    }
    return root;
}

// returns the node that holds val, or NULL if it is not in the tree
node* search(node *root,int val){
    if(root==NULL){
        return NULL;
    }
    if(root->val>val){
        return search(root->left,val);
    }
    if(root->val<val){
        return search(root->right,val);
    }
    return root;
}

node *mintree(node *root){
    node *min=root;
    while(min->left!=NULL){
        min=min->left;
    }
    return min;
}

node *del(node *root,int key){
    if(root==NULL){
        return NULL;
    }
    if(root->val<key){
        root->right=del(root->right,key);
    }else if(root->val>key){
        root->left=del(root->left,key);
    }else{
        if(root->left==NULL){
            node *temporary=root->right;
            free(root);
            return temporary;
        }
        if(root->right==NULL){
            node *temporary=root->left;
            free(root);
            return temporary;
        }
        node *temporary=mintree(root->right);
        root->val=temporary->val;
        root->right=del(root->right,temporary->val);
    }
    return root;
}

int main()
{
    int decision,input;
    root=NULL;
    do{
        printf("choose what do you want to do in the tree:\n1-insert a value\n2-delete a value\n3-search for a value\n4-exit\n");
        scanf("%d",&decision);
        if(decision==1){
            printf("give the value that you want to insert:");
            scanf("%d",&input);
            root=insert(root,input);
        }else if(decision==2){
            printf("give the value that you want to delete:");
            scanf("%d",&input);
            root=del(root,input);
        }else if(decision==3){
            printf("give the value that you want to search:");
            scanf("%d",&input);
            n4=search(root,input);
            if(n4!=NULL){
                printf("the value %d exists in the tree\n",input);
            }else{
                printf("the value %d doesn't exist in the tree\n",input);
            }
        }
    }while(decision!=4);

    printf("your tree is sorted as follow:");
    print(root);
    printf("\n");
}
