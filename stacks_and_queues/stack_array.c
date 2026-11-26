// Stack with an array (last in, first out).
#include <stdio.h>
#include <stdlib.h>

#define MAX 50
int top=0;
int i;
int stck[MAX];

void push(int a){
    if(top==MAX){
        printf("the stack is full\n");
        return;
    }
    stck[top]=a;
    top++;
}

int pop(){
    if(top==0){
        printf("the stack is empty\n");
        return -1;
    }
    top--;
    return stck[top];
}

int main()
{
   push(1);
   push(2);
   push(3);
   push(4);
   push(5);
   pop();
   push(6);
   for(i=0;i<top;i++){
       printf("%d ",stck[i]);
   }
   printf("\n");
}
