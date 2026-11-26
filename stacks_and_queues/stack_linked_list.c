// Stack with a linked list (last in, first out).
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int value;
    struct node *next;
};

struct node *head,*browse1,*temporary,*temporary2;

void push(int number){
    if(head==NULL){
        head=malloc(sizeof(struct node));
        head->value=number;
        head->next=NULL;
        browse1=head;
        return;
    }
    temporary=malloc(sizeof(struct node));
    temporary->value=number;
    temporary->next=NULL;
    browse1->next=temporary;
    browse1=browse1->next;
}

int pop(){
    int pop_value;
    if(head==NULL){
        return 0;
    }
    temporary=head;
    if(temporary->next==NULL){
        pop_value=temporary->value;
        free(temporary);
        head=NULL;
        browse1=NULL;
        return pop_value;
    }
    while((temporary->next->next)!=NULL){
        temporary=temporary->next;
    }
    pop_value=temporary->next->value;
    free(browse1);
    browse1=temporary;
    browse1->next=NULL;
    return pop_value;
}

int num,num2;
int main()
{
    head=NULL;
    do{
        printf("\n\nwelcome to stack build:\n");
        printf("choose 1 if you want to push a value\nchoose 2 if you want to pop a value\nchoose 3 if you want to see the whole stack\nchoose 0 if you want to exit\n");

        do{
            scanf("%d",&num);
        }while(num<0||num>3);

        if(num==1){
            printf("please give the value that you want to push:\n");
            scanf("%d",&num2);
            push(num2);
        }else if(num==2){
            if(head==NULL){
                printf("your stack is empty\n");
            }else{
                printf("the value removed from the stack is %d\n\n\n",pop());
            }
        }else if(num==3){
            if(head==NULL){
                printf("your stack is empty\n");
            }else{
                temporary2=head;
                printf("your stack: ");
                do{
                    printf("-%d-",temporary2->value);
                    temporary2=temporary2->next;
                }while(temporary2!=NULL);
                printf("\n\n\n");
            }
        }
    }while(num!=0);
}
