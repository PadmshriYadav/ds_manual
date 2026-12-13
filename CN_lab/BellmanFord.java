import java.util.Scanner;

public class BellmanFord {

    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        int n;
        System.out.print("enter the number of vertics:");
        n = sc.nextInt();

        int[][] a = new int[n+1][n+1];
        int[] d = new int[n+1];

        System.out.print("enet the cost matrix:");
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                a[i][j]=sc.nextInt();
                if(i!=j && a[i][j]==0){
                    a[i][j]=999;
                }
            }
        }
        
        for(int i=0;i<n;i++){
            d[i]=999;
        }

        System.out.print("enetr the souce :");
        int s= sc.nextInt();

        d[s]=0;

        for(int k=0;k<n-1;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(a[i][j]!=999 && d[i]!=999 && d[j]>d[i]+a[i][j]){
                        d[j]=d[i]+a[i][j];

                    }
                }
            }
        }

            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(a[i][j]!=999 && d[i]!=999 && d[j]>d[i]+a[i][j]){
                        System.out.print("negative loop");
                        return ;

                    }
                }
         
            }


        for(int i=0;i<n;i++){
            System.out.println("distance btween"+s+"to"+i+"is:"+d[i]);
        }
        sc.close();

    }
    
}
