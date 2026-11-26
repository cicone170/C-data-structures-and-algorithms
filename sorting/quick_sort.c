// Quick sort: pick a pivot, put smaller values on its left and bigger on its right,
// then sort both sides. Average time: O(n log n). Sorts 10000 random numbers and times it.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int partition(int A[],int start,int end) {
  int pivot,i,temp;
  pivot = A[end];
  int p_index = start;
  for (i=start; i<end; i++){
     if (A[i] <= pivot){

        temp=A[i];
        A[i]=A[p_index];
        A[p_index]=temp;
        p_index ++;
    }
    }

    temp=A[end];
    A[end]=A[p_index];
    A[p_index]=temp;
    return p_index;
}

void quick_sort(int A[],int start,int end) {
        if (start >= end) return;
        int pivot_index;
        pivot_index= partition(A, start, end);
        quick_sort(A, start, pivot_index - 1);
        quick_sort(A, pivot_index + 1, end);
}


int main()
{
    int tab[10000],i;
    srand(time(NULL));
    for(i=0;i<10000;i++){
        tab[i]=rand();
    }
    float elapsed;
    clock_t t1, t2;
    t1=clock();


    quick_sort(tab,0,9999);
    t2=clock();

     elapsed=(float)(t2-t1)/CLOCKS_PER_SEC;
    printf("Execution time = %f\n",elapsed);

    for(i=0;i<10000;i++){
        printf("%d ",tab[i]);
    }
}
