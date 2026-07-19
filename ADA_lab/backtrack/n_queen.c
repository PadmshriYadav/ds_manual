#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int x[10];

int place(int p){
    for(int i=1;i<=p-1;i++){
        if((x[i]==x[p]) || (abs(x[i]-x[p])==(abs(i-p)))){
            return 0;
        }
    
    }
    return 1;
}

int main(){
    int i, j,n,k,count=1;
    printf("entr the num of queen:");
    scanf("%d",&n);

    if(n==0 || n==2||n==3){
        printf("no soultion!!");
    }
    else{
        k=1;
        x[1]=0;
        while(k){
            x[k]=x[k]+1;
            while((x[k]<=n )&& (!place(k))){
                x[k]=x[k]+1;
            }
            if(x[k]<=n){
                if(k==n){
                    printf("solution %d\n",count++);
                        for(i=1;i<=n;i++){
                            for(j=1;j<=n;j++){
                                if(x[i]==j){
                                    printf("Q");
                                }
                                else{
                                    printf("*");
                                }
                                printf("\t");
                            }
                            printf("\n");
                        }
                }
                
                else{
                    k=k+1;
                    x[k]=0;
                }
            }
            else{
                k=k-1;
            }
        }
    }
    return 0;
}
