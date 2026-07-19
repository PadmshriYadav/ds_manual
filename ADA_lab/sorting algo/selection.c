#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void selectionSort(int arr[],int n){
    int i,j,min,temp;
    for(i=0;i<n-1;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;

            }
        }
                temp=arr[min];
                arr[min]=arr[i];
                arr[i]=temp;
    }
}



int main(){
    int i,n;
    printf("enter no of elemnt:");
    scanf("%d",&n);
    
    int *arr = (int*) malloc(n*sizeof(int));
    
    srand(time(0));
    for(i=0;i<n;i++){
        arr[i]=rand()%1000;
    }

    clock_t start,end;
    start=clock();
    selectionSort(arr,n);
    end =clock();
    

    double cpu_time = (double)(end-start)/CLOCKS_PER_SEC;
    printf("time:%f\n",cpu_time);

        for(int j=0;j<n;j++){
            printf("%d\t",arr[j]);
                }
    

    free(arr);
    return 0;
}