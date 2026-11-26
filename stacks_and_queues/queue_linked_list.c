// Queue with a linked list (first in, first out).
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int value;
    struct node *next;
};

struct node *head,*browse1,*temporary,*temporary2;

void enqueue(int number){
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

int dequeue(){
    int dequeue_value;
    if(head==NULL){
        return 0;
    }
    temporary=head;
    head=temporary->next;
    dequeue_value=temporary->value;
    free(temporary);
    return dequeue_value;
}

int num,num2;
int main()
{
    head=NULL;
    do{
        printf("\n\nwelcome to queue build:\n");
        printf("choose 1 if you want to enqueue\nchoose 2 if you want to dequeue\nchoose 3 if you want to see the whole queue\nchoose 0 if you want to exit\n");

        do{
            scanf("%d",&num);
        }while(num<0||num>3);

        if(num==1){
            printf("please give the value that you want to enqueue:\n");
            scanf("%d",&num2);
            enqueue(num2);
        }else if(num==2){
            if(head==NULL){
                printf("your queue is empty\n");
            }else{
                printf("the value removed from the queue is %d\n\n\n",dequeue());
            }
        }else if(num==3){
            if(head==NULL){
                printf("your queue is empty\n");
            }else{
                temporary2=head;
                printf("your queue: ");
                do{
                    printf("-%d-",temporary2->value);
                    temporary2=temporary2->next;
                }while(temporary2!=NULL);
                printf("\n\n\n");
            }
        }
    }while(num!=0);
}
