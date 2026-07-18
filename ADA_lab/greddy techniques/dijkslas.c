#include <limits.h>
#include<stdio.h>
#include<stdlib.h>
#define max 50



int minDist(int dist[],int spt_set[],int V){
    int minIndex =-1,min=INT_MAX;
    for(int i=0;i<V;i++){
        if(spt_set[i]==0 && dist[i]<min){
           min = dist[i];
           minIndex=i;
        }
    }
    return minIndex;

}
void PrintSol(int dist[],int V){
      for(int i=0;i<V;i++){
        printf("%d \t %d \n",i,dist[i]);
      }
}

void dijstra(int graph[max][max],int src,int V){
    int dist[max];
    int spt_set[max];

    for(int i=0;i<V;i++){
        dist[i]=INT_MAX;
        spt_set[i]=0;
    }

    dist[src]=0;
    for(int count=0;count<V-1;count++){
        int u= minDist(dist,spt_set,V);
        spt_set[u]=1;
        for(int v =0;v<V;v++){
            if(spt_set[v] ==0 && graph[u][v]&& dist[u]!=INT_MAX && graph[u][v]+dist[u]<dist[v]){
                dist[v]= dist[u]+graph[u][v];
            }
        }
    }
    PrintSol(dist,V);
}

int main(){
      int graph[max][max];
    int i,j ,V,source;

    printf("enter num of vertics:");
    scanf("%d",&V);

    printf("entr adj matrix for grph\n");
    for(i=0;i<V;i++){
        for(j=0;j<V;j++){
            scanf("%d",&graph[i][j]);
        }
    }

    printf("entr the sorce vetix");
    scanf("%d",&source);

    dijstra(graph,source,V);
    return 0;
}