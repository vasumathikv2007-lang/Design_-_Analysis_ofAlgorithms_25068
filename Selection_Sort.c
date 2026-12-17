#include <stdio.h>
void Selection_sort(int arr[],int n);
int main(){
    int n;
    printf("Enter n");
    scanf("%d",&n);
    int array[n];
    printf("Enter Array elements");
    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
    Selection_sort(array,n);
    printf("Sorted Array\n");
    for(int i=0;i<n;i++){
        printf("%d,",array[i]);
    }
    return 0;
}
void Selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            int temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
}