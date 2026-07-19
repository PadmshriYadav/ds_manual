#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int partition(int arr[], int low,int high){
    int pivot=arr[low];
    int i=low;
    int j=high+1;
    int temp;
    
    while(i<j){
        while(i<high && arr[++i]<pivot);
        while(j>low && arr[--j]>pivot);
        if(i<j){
            temp=arr[j];
            arr[j]=arr[i];
            arr[i]=temp;
        }
    }

        temp=arr[low];
        arr[low]=arr[j];
        arr[j]=temp;


    return j;
}

void quickSort(int arr[],int low,int high){
    if(low<high){
        int mid=partition(arr,low,high);
        quickSort(arr,low,mid-1);
        quickSort(arr,mid+1,high);
    }
}

int main(){
    int i ,n;
    clock_t start,end;
    
    printf("entr num of elmnt:");
    scanf("%d",&n);

    int *arr = (int*)malloc(n*sizeof(int));

    srand(time(0));
    for(i=0;i<n;i++){
        arr[i]=rand()%1000;
    }
    
    start=clock();
    quickSort(arr,0,n-1);
    end=clock();
    double cpu_time = (double)(end-start)/CLOCKS_PER_SEC;

    printf("ur time:%f\n",cpu_time);
            for(int j=0;j<n;j++){
            printf("%d\t",arr[j]);
                }
    free(arr);
    return 0;

}