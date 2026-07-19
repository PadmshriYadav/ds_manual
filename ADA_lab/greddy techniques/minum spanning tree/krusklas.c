#include<stdio.h>
#define max 50
#define INF 999

int cost [max][max],parent[max],min,a=0,b=0,u=0,v=0,ne=1,minCost=0;



int find(int i){
    while(parent[i]){
        i=parent[i];
    }
    return i;
}

int uni(int i,int j){
    if(i!=j){
        parent[j]=i;
        return 1;
    }

    return 0;

}
int main(){
    int i,j,n;
    printf("enter the number of vertics:");
    scanf("%d",&n);

    printf("the adjv matric for cost :\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0){
              cost[i][j]=INF;

            }
        };
    }

    printf("the edge for minim span tree\n");
    while(ne<n){

        for(i=1,min=999;i<=n;i++){
            for(j=1;j<=n;j++){
                if(cost[i][j]<min){
                    min=cost[i][j];
                    a=u=i;
                    b=v=j;
                }
            }

        }

         u= find(u);
         v=find(v);

        if(uni(u,v)){
            printf("the %degde(%d %d)=%d\n",ne++,a,b,min);
            minCost+=min;
        }
        cost[a][b]=cost[b][a]=INF;

    }

    printf("ttool cost for min tree:%d",minCost);
    return 0;
}