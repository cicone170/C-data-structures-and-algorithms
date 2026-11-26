// Insertion sort: take each value and slide it into its place in the sorted part.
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

 for(i=1;i<dim;i++){
    temporary=arr[i];
    j=i-1;
    while(j>=0 && arr[j]>temporary){
        arr[j+1]=arr[j];
        j--;
    }
    arr[j+1]=temporary;
 }

  for(i=0;i<dim;i++){
    printf("%d ",arr[i]);
  }
}
