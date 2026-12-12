import java.util.Scanner;

public class LeakyBucket {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int capacity, n, rate;
        int size = 0;
        int dropped = 0;

        System.out.print("Enter bucket capacity: ");
        capacity = sc.nextInt();

        System.out.print("Enter outgoing rate: ");
        rate = sc.nextInt();

        System.out.print("Enter no. of packets: ");
        n = sc.nextInt();

        for (int i = 1; i <= n; i++) {
            System.out.print("Enter packet " + i + " size: ");
            int packet = sc.nextInt();

            // Check if the incoming packet fits in the remaining space of the bucket
            if (packet <= capacity - size) {
                size += packet;
                System.out.println("Packet added. Bucket size: " + size);
            } else {
                dropped++;
                System.out.println("Packet dropped.");
            }

            // Leak out packets at the outgoing rate, without going below 0
            size = Math.max(0, size - rate);
            System.out.println("After leaking: " + size);
        }

        System.out.println("Total dropped packets: " + dropped);
        sc.close();
    }
}

/* output:-
Enter bucket capacity: 10
Enter outgoing rate: 3
Enter no. of packets: 3

Enter packet 1 size: 7
Packet added. Bucket size: 7
After leaking: 4

Enter packet 2 size: 8
Packet dropped.
After leaking: 1

Enter packet 3 size: 4
Packet added. Bucket size: 5
After leaking: 2

Total dropped packets: 1


*/