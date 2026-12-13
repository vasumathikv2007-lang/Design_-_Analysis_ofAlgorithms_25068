#include <stdio.h>
void Bubble_sort(int arr[],int n);
int main(){
    int n;
    printf("Enter n");
    scanf("%d",&n);
    int array[n];
    printf("Enter Array elements");
    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
    Bubble_sort(array,n);
    printf("Sorted Array\n");
    for(int i=0;i<n;i++){
        printf("%d,",array[i]);
    }
    return 0;
}
void Bubble_sort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }

        }
    }
}