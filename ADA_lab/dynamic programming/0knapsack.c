#include<stdio.h>
int wt[50],pt[50],capacity,n;

int max(int a,int b){
    return (a>b)?a:b;
}

int knap(int wt[],int pt[],int capacity,int n){
    int k[n+1][capacity+1];

    for(int i=0;i<=n;i++){
        for(int j=0;j<=capacity;j++){
            if(i==0||j==0){
                k[i][j]=0;
            }
            else if(wt[i-1]<=j){
                k[i][j]=max(pt[i-1]+k[i-1][j-wt[i-1]],k[i-1][j]);

            }
            else{
                k[i][j]=k[i-1][j];
            }
        }
    }
    return k[n][capacity];
}

int main(){
    printf("ent no of itme:");
    scanf("%d",&n);
    printf("capacity:");
    scanf("%d",&capacity);
   
    for(int i=0;i<n;i++){
       printf("enter the wt nd pt for item %d:",i);
       scanf("%d %d",&wt[i],&pt[i]);
    }

    printf("max value %d",knap(wt,pt,capacity,n));
    return 0;
}