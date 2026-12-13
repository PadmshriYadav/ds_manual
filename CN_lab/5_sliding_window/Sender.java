import java.net.*;

public class Sender {
    public static void main(String[] args) throws Exception {
        DatagramSocket s = new DatagramSocket();
        InetAddress a = InetAddress.getByName("localhost");
        byte[] d = "Sliding".getBytes();
        int b = 0, w = 4;

        while (b < d.length) {
            for (int i = b; i < b + w && i < d.length; i++) {
                s.send(new DatagramPacket(d, i, 1, a, 9876));
                System.out.println("Sent: " + (char) d[i]);
            }
            byte[] b = new byte[1];
            DatagramPacket p = new DatagramPacket(b, 1);
            s.receive(p);

            int ack = p.getData()[0] & 255;
            System.out.println("Acknowledgement received: " + ack);

            if (ack >= b && ack < d.length) {
                b = ack + 1;
            }
        }

        System.out.println("All packets sent successfully!");
        s.close();
    }
}
