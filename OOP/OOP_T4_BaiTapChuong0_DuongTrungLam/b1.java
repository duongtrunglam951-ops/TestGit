import java.util.Scanner;

public class b1 {
    public static void main(String[] args) {
        Scanner b1 = new Scanner(System.in);

        System.out.print("Nhap so nguyen thu nhat: ");
        int num1 = b1.nextInt();

        System.out.print("Nhap so nguyen thu hai: ");
        int num2 = b1.nextInt();

        int sum = num1 + num2;
        int difference = num1 - num2;
        int product = num1 * num2;
        float quotient = (float) num1 / num2; 

        System.out.println("Tong: " + sum);
        System.out.println("Hieu: " + difference);
        System.out.println("Tich: " + product);
        System.out.println("Thuong: " + quotient);
        b1.close();
    }
}
