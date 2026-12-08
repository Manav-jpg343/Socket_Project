
# C Socket Programming - Sender and Receiver

## Project Description
A basic client-server communication program developed in C using socket programming.

The sender sends text data to the receiver through a TCP(Transmission Control Protocol) connection. The receiver displays the received data.

## Technologies Used
- C Programming
- TCP Socket Programming
- IPv4
- macOS / Clang

## Project Files
- sender.c - Sends text data.
- receiver.c - Receives and displays text data.

## Connection Details
- IP Address: 127.0.0.1
- Port: 8080
- Protocol: TCP

## How to Run

Compile the receiver:
```bash
clang receiver.c -o receiver
```

Compile the sender:
```bash
clang sender.c -o sender
```

Start the receiver in Terminal 1:
```bash
./receiver
```

Start the sender in Terminal 2:
```bash
./sender
```

Enter multiple lines in the sender terminal.
Type END on a separate line to finish sending.

## Expected Result
The receiver displays the same text sent by the sender.
