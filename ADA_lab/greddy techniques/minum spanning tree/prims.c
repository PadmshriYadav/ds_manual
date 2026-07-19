#include<stdio.h>
#define INF 999
#define MAX 50

int graph[MAX][MAX],select[MAX];
int ne=1,min,totalCost=0,x,y;

int main(){
   int i,j,n;
   printf("enter the number of vertics:");
   scanf("%d",&n);

   printf("entr the adj matrix:\n");
   for(i=1;i<=n;i++){
    for(j=1;j<=n;j++){
        scanf("%d",&graph[i][j]);
        if(graph[i][j]==0){
            graph[i][j]=INF;
        }
    }
   }

   for(i=1;i<=n;i++){
    select[i]=0;
   }
   select[1]=1;

   printf("edge for min spanningtree:\n");
   while(ne<n){
    x=0;y=0;
    for(i=1,min=INF;i<=n;i++){
         if(select[i]==1){
            for(j=1;j<=n;j++){
                if(select[j]==0 &&  graph[i][j]<min){
                    min=graph[i][j];
                    x=i;
                    y=j;
                }
            }
         }

     }
     printf("%dedge \t (%d-%d) \t:%d\n",ne++,x,y,min);
      totalCost+=min;
      select[y]=1;
   }
   printf("total cost for mst:%d",totalCost);
   return 0;
}