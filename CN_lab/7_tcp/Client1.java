import java.io.*;
import java.net.*;

public class Client1 {
    public static void main(String[] args) throws Exception {
        Socket s = new Socket("127.0.0.1", 5000);

        System.out.print("enter file name: ");
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

        PrintWriter pw = new PrintWriter(s.getOutputStream(), true);
        pw.println(br.readLine());

        BufferedReader in = new BufferedReader(new InputStreamReader(s.getInputStream()));

        String line;
        while ((line = in.readLine()) != null) {
            System.out.println(line);
        }

        br.close();
        in.close();
        pw.close();
        s.close();
    }
}