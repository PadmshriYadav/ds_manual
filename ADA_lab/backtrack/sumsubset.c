#include<stdio.h>
int d,n,sum,s[10],set[10],count=0;
int flag=0;


void dispaly(int count){
    printf("{\t");
    for(int i=0;i<count;i++){
        printf("%d ,",set[i]);
    }
    printf("}");
}
int subset(int sum ,int i){
    if(sum==d){
        flag =1;
        dispaly(count);
        return 1;
    }
    if(sum>d || i>n){
        return 1;
    }
    else{
        set[count]=s[i];
        count++;
        subset(sum+s[i],i+1);
        count--;
        subset(sum,i+1);
    }
}
int main(){
    printf(" number of elelmn in set:");
    scanf("%d",&n);
     printf("ent the elmnt:");
     for(int i=0;i<n;i++){
        scanf("%d",&s[i]);
    }
    printf("entr the sum");
    scanf("%d",&d);

    subset(0,0);
    if(flag==0){
        printf("no solutn");

    }
    return 0;
}