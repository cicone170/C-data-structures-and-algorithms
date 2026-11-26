// Reverse a string with recursion.
// Each call remembers one letter, goes deeper, then writes it at the mirrored place.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void reverse(char name[],int i,int siz){
    if(i==siz){
        return;
    }
    char valeur=name[i];
    reverse(name,i+1,siz);
    name[siz-i-1]=valeur;
}

int main()
{
    char name[10];
    printf("type a word (max 9 letters):");
    scanf("%9s",name);
    reverse(name,0,strlen(name));
    printf("%s\n",name);
}
