// Selection sort: find the smallest value in the rest of the array,
// then swap it into the next position. Time: O(n^2)
#include <stdio.h>
#include <stdlib.h>

int main()
{
 int dim,i,j,min,temporary;
 printf("give the dimension of your array:");
 scanf("%d",&dim);
 int arr[dim];

 for(i=0;i<dim;i++){
    printf("\narr[%d]=",i);
    scanf("%d",&arr[i]);
 }

 for(i=0;i<dim-1;i++){
    min=i;
    for(j=i+1;j<dim;j++){
        if(arr[j]<arr[min]){
            min=j;
        }
    }
    if(min!=i){
        temporary=arr[i];
        arr[i]=arr[min];
        arr[min]=temporary;
    }
 }

 for(i=0;i<dim;i++){
    printf("%d ",arr[i]);
 }
 printf("\n");
}
