import java.io.*;
public class ExceptionDemo {
public static void main(String[] args) {
// ClassNotFoundException Demo
try {
Class.forName("MyFakeClass"); // class does not exist
}
catch (ClassNotFoundException e) {
System.out.println("ClassNotFoundException Occurred: " + e);
}
// EOFException Demo
try {
DataInputStream dis = new DataInputStream(System.in);
System.out.println("Enter input (Ctrl+D/Ctrl+Z to simulate EOF):");
while(true) {
char c = dis.readChar(); // may throw EOFException
System.out.print(c);
}
}
catch (EOFException e) {
System.out.println("\nEOFException Occurred: End of Input Reached");
}
catch (IOException e) {
System.out.println("IOException Occurred: " + e);
}
}
}