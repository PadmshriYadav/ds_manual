
#include<stdio.h>

void sortItem(float wt[],float pt[] ,float ratio[],int n){
    float temp;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(ratio[i]<ratio[j]){
                temp=ratio[i];ratio[i]=ratio[j];ratio[j]=temp;
                temp=pt[i];pt[i]=pt[j];pt[j]=temp;
                temp=wt[i];wt[i]=wt[j];wt[j]=temp;
            }
        }
    }
}

float disc(float wt[],float pt[],float capacity,int n){
    float totalpt=0;
    for(int i=0;i<n;i++){
        if(wt[i]<=capacity){
            capacity-=wt[i];
            totalpt+=pt[i];

        }
    }
    return totalpt;
}


float conti(float wt[],float pt[],float ratio [],float capacity ,int n){
    float totalpt=0;
    for(int i=0;i<n;i++){
        if(wt[i]<=capacity){
            capacity-=wt[i];
            totalpt+=pt[i];

        }
        else{
            totalpt+=ratio[i]*capacity;
            break;
        }
    }
    return totalpt;
}




int main(){
    float wt[50],pt[50],ratio[50],capacity;
    int n;

    printf("entr the number of items:");
    scanf("%d",&n);

    printf("capacity:");
    scanf("%f",&capacity);

    for(int i=0;i<n;i++){
        printf("enter the wt nd pt for itme %d :",i);
        scanf("%f %f",&wt[i],&pt[i]);
        ratio[i]=pt[i]/wt[i];
    }

    printf("sorting item in decmnt accrofint to profit/wt ratio");
    sortItem(wt,pt,ratio,n);
    
    printf("wt\t pt \t ratio \n");
    for(int i=0;i<n;i++){
        printf("%.2f \t %.2f\t %.2f\n",wt[i],pt[i],ratio[i]);
    }

    printf("max profit by descrete:\n");
    printf("%.2f \n",disc(wt,pt,capacity,n));

    printf("max profit by continues:");
    printf("%.2f",conti(wt,pt,ratio,capacity,n));

    return 0;
}