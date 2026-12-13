import java.net.*;

public class UDPC {
    public static void main(String[] args) throws Exception {
        DatagramSocket s = new DatagramSocket();

        String msg = "Hello server";
        byte[] b = msg.getBytes();

        InetAddress ip = InetAddress.getByName("127.0.0.1");
        DatagramPacket p = new DatagramPacket(b, b.length, ip, 6788);
        s.send(p);

        byte[] data = new byte[1000];
        DatagramPacket r = new DatagramPacket(data, data.length);
        s.receive(r);

        System.out.println("Client received: " + new String(r.getData(), 0, r.getLength()));
        s.close();
    }
}