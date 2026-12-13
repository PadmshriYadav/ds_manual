import java.math.BigInteger;
import java.util.Scanner;

public class RSA{

    public static int getGCD(int mod,int num){
        if(mod==0){
            return num;
        }
        return getGCD(num%mod,mod);

    }
    public static void main(String[] args){

        Scanner sc = new Scanner(System.in);

        int e=0,d=0,prime1=5,message =32,prime2=7;
        int primeMul = prime1*prime2;
        int primeMul1= (prime1-1)*(prime2-1);
        System.out.println("primeMul1 is:"+primeMul1);

        for(e=2;e<primeMul1;e++){
            if( getGCD(e,primeMul1)==1){
                break;

            }
        }
        System.out.println("publick key is:"+e);

        for(int m=0;m<=9;m++){
            int temp= 1+(m*primeMul1);
            if(temp%e==0){
                d=temp/e;
            }
        }
        System.out.println("private key:"+d);

        BigInteger n =BigInteger.valueOf(primeMul);
        BigInteger msg =BigInteger.valueOf(message);
        BigInteger bigE =BigInteger.valueOf(e);

        BigInteger cipher = msg.modPow(bigE,n);
        BigInteger decypt = cipher.modPow(BigInteger.valueOf(d),n);

        System.out.println("cipher is:"+ cipher);
        System.out.println("cipher n decypt is:"+decypt);

        sc.close();
    }
}


/*

primeMul1 is:24
publick key is:5
private key:29
cipher is:2
cipher n decypt is:32
*/