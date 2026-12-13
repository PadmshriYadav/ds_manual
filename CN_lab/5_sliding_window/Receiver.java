import java.net.*;

public class Receiver {
    public static void main(String[] args) throws Exception {
        DatagramSocket s = new DatagramSocket(9876);
        byte[] d = "Sliding".getBytes();
        int e = 0;

        while (e < d.length) {
            DatagramPacket p = new DatagramPacket(new byte[1], 1);
            s.receive(p);

            int c = p.getData()[0] & 255;

            if (c == (d[e] & 255)) {
                System.out.println("Received: " + (char) c);
                byte[] ackBytes = new byte[] { (byte) e };
                s.send(new DatagramPacket(ackBytes, 1, p.getAddress(), p.getPort()));
                System.out.println("Acknowledgement sent for sequence no: " + e++);
            } 
            //else {
            //     System.out.println("Unexpected character received.");
            // }
        }

        System.out.println("All packets received successfully!");
        s.close();
    }
}

/*
>> java Receiver
Received: S
Acknowledgement sent for sequence no: 0
Received: l
Acknowledgement sent for sequence no: 1
Received: i
Acknowledgement sent for sequence no: 2
Received: d
Acknowledgement sent for sequence no: 3
Received: i
Acknowledgement sent for sequence no: 4
Received: n
Acknowledgement sent for sequence no: 5
Received: g
Acknowledgement sent for sequence no: 6
All packets received successfully!


javac Sender.java
>> java Sender
Sent: S
Sent: l
Sent: i
Sent: d
Acknowledgement received: 0
Sent: l
Sent: i
Sent: d
Sent: i
Acknowledgement received: 1
Sent: i
Sent: d
Sent: i
Sent: n
Acknowledgement received: 2
Sent: d
Sent: i
Sent: n
Sent: g
Acknowledgement received: 3
Sent: i
Sent: n
Sent: g
Acknowledgement received: 4
Sent: n
Sent: g
Acknowledgement received: 5
Sent: g
Acknowledgement received: 6
All packets sent successfully!



*/