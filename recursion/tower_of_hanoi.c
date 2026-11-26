// Tower of Hanoi: moves n disks from peg "from" to peg "to" (pegs are 1, 2, 3).
// The free peg is always 6-(from+to), because 1+2+3=6.
#include <stdio.h>
#include <stdlib.h>

void th(int n,int from,int to){
    if(n==1){
        printf("move %d from %d to %d\n",n,from,to);
        return;
    }
    int aux=6-(from+to);
    th(n-1,from,aux);
    printf("move %d from %d to %d\n",n,from,to);
    th(n-1,aux,to);
}

int main()
{
    th(4,1,3);
}
