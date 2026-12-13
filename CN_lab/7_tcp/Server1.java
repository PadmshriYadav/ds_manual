import java.io.*;
import java.net.*;

public class Server1 {
    public static void main(String[] args) throws Exception {
        ServerSocket ss = new ServerSocket(5000);
        System.out.println("server ready for connection");

        Socket s = ss.accept();
        System.out.println("connection is successful");

        BufferedReader br = new BufferedReader(new InputStreamReader(s.getInputStream()));
        String file = br.readLine();

        BufferedReader fn = new BufferedReader(new FileReader(file));
        PrintWriter pws = new PrintWriter(s.getOutputStream(), true);

        String line;
        while ((line = fn.readLine()) != null) {
            pws.println(line);
        }

        fn.close();
        br.close();
        pws.close();
        s.close();
        ss.close();
    }
}