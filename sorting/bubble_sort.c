// Bubble sort: compare neighbours and swap them if they are in the wrong order.
// Time: O(n^2)
#include <stdio.h>
#include <stdlib.h>

int main()
{
 int dim,i,j,temporary;
 printf("give the dimension of your array:");
 scanf("%d",&dim);
 int arr[dim];

 for(i=0;i<dim;i++){
    printf("\narr[%d]=",i);
    scanf("%d",&arr[i]);
 }

 for(i=0;i<dim;i++){
    for(j=0;j<dim-1-i;j++){
        if(arr[j]>arr[j+1]){
            temporary=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temporary;
        }
    }
 }

  for(i=0;i<dim;i++){
    printf("%d ",arr[i]);
  }
}
