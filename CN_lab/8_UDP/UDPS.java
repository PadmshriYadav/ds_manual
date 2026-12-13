import java.net.*;

public class UDPS {
    public static void main(String[] args) throws Exception {
        DatagramSocket s = new DatagramSocket(6788);

        byte[] data = new byte[1000];
        DatagramPacket p = new DatagramPacket(data, data.length);
        s.receive(p);

        String msg = new String(p.getData(), 0, p.getLength());
        System.out.println("Server received: " + msg);

        String reply = msg + " server processed";
        byte[] b = reply.getBytes();

        DatagramPacket r = new DatagramPacket(b, b.length, p.getAddress(), p.getPort());
        s.send(r);

        s.close();
    }
}