#include<stdio.h>

int a[10][10],p[10][10],n;
    int i,j,k;
void path(){

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            p[i][j]=a[i][j];
        }
    }

    for(k=0;k<n;k++){
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(p[i][j]==1 || (p[i][k]==1 && p[k][j]==1)){
                p[i][j]=1;
            }
        }
    }

    }


}

int main(){

    printf("entr the number of nodes:");
    scanf("%d",&n);

    printf("enter the adjcn matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }

    path();
    printf("the path matric is below\n");
        for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d \t",p[i][j]);
        }
        printf("\n");
    }
    return 0;
}