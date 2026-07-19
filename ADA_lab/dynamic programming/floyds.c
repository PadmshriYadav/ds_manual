#include<stdio.h>
#define nV 4
#define INF 999
int matrix[10][10];

int i,j,k;

void floyds(int graph[][nV]){
    for(i=0;i<nV;i++){
        for(j=0;j<nV;j++){
            matrix[i][j]=graph[i][j];
        }
    }

    for(k=0;k<nV;k++){
       for(i=0;i<nV;i++){
          for(j=0;j<nV;j++){
            if(matrix[i][j]> (matrix[i][k]+matrix[k][j])){
                matrix[i][j]=(matrix[i][k]+matrix[k][j]);
            }
        }
      }
    }

    printf("all pair shortes path\n ");
    for(i=0;i<nV;i++){
        for(j=0;j<nV;j++){
            if(matrix[i][j]==INF){
                printf("%4s","INF");
            }
            else{
                printf("%4d",matrix[i][j]);
            }
        }
        printf("\n");
    }
   

}

int main(){
    
    int graph[nV][nV]={
        {0,INF,4,6},
        {INF,0,7,4},
        {2,INF,0,3},
        {INF,INF,INF,0}
    };
    floyds(graph);
    return 0;



}