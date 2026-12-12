import java.util.Scanner;

public class CRC {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter data bits: ");
        String data = sc.next();

        System.out.print("Enter divisor bits: ");
        String divisor = sc.next();

        int n = data.length();
        int m = divisor.length();

        // Append (m - 1) zeros to the data to prepare for CRC division
        String dividend = data + "0".repeat(m - 1);
        StringBuilder rem = new StringBuilder(dividend);

        // Sender side: perform modulo-2 (XOR) division
        for (int i = 0; i < n; i++) {
            if (rem.charAt(i) == '1') {
                for (int j = 0; j < m; j++) {
                    char bit = (rem.charAt(i + j) == divisor.charAt(j)) ? '0' : '1';
                    rem.setCharAt(i + j, bit);
                }
            }
        }

        // Extract the CRC bits (last m - 1 bits) and form the codeword
        String crc = rem.substring(n);
        String codeword = data + crc;

        System.out.println("CRC bits: " + crc);
        System.out.println("Transmitted code: " + codeword);

        // Receiver side: check the received code for errors
        System.out.print("Enter received code: ");
        String received = sc.next();
        StringBuilder check = new StringBuilder(received);

        for (int i = 0; i <= received.length() - m; i++) {
            if (check.charAt(i) == '1') {
                for (int j = 0; j < m; j++) {
                    char bit = (check.charAt(i + j) == divisor.charAt(j)) ? '0' : '1';
                    check.setCharAt(i + j, bit);
                }
            }
        }

        String remainder = check.substring(received.length() - (m - 1));
        if (remainder.contains("1")) {
            System.out.println("Error detected!");
        } else {
            System.out.println("No error detected!");
        }

        sc.close();
    }
}