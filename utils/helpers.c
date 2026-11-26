// Two small helper functions with a short demo in main.
#include <stdio.h>
#include <stdbool.h>

// swaps the values of two integers
void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// returns true if val is NOT in the array (size = number of elements in arr)
bool not_in(int arr[], int size, int val){
    for(int i=0;i<size;i++){
        if(val==arr[i]){
            return false;
        }
    }
    return true;
}

int main()
{
    int a=1,b=2;
    swap(&a,&b);
    printf("after swap: a=%d b=%d\n",a,b);

    int arr[]={4,8,15};
    printf("is 8 missing? %s\n", not_in(arr,3,8) ? "yes" : "no");
    printf("is 9 missing? %s\n", not_in(arr,3,9) ? "yes" : "no");
}
