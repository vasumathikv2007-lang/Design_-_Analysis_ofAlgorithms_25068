#include <stdio.h>
void Insertion_sort(int arr[],int n);
int main(){
    int n;
    printf("Enter n");
    scanf("%d",&n);
    int array[n];
    printf("Enter Array elements");
    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
    Insertion_sort(array,n);
    printf("Sorted Array\n");
    for(int i=0;i<n;i++){
        printf("%d,",array[i]);
    }
    return 0;
}
void Insertion_sort(int arr[],int n){
    for(int i=1;i<n;i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j=j-1;
        }
        arr[j+1]=key;
    }
}