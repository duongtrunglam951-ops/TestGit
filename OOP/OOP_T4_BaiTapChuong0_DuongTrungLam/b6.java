import java.util.Scanner;

public class b6 {
    public static boolean isPrime(int num) {
        if (num <= 1) {
            return false; 
        }
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                return false; 
            }
        }
        return true; 
    }

    public static void main(String[] args) {
        Scanner b6 = new Scanner(System.in);
        System.out.println("Nhap so nguyen N: ");
        int num = b6.nextInt();
        
        if (isPrime(num)) {
            System.out.println(num + " la so nguyen to!");
        } else {
            System.out.println(num + " khong phai la so nguyen to!");
        }
        
        b6.close(); 
    }
}
