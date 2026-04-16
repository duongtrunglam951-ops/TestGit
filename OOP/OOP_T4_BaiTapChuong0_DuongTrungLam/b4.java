import java.util.Scanner;

public class b4 {
    public static void main(String[] args){
        Scanner b4 = new Scanner(System.in);
        System.out.println("Nhap so nguyen N : ");
        int num = b4.nextInt();
        if ( num % 2 == 0){
            System.out.println(num + " la so chan ");
        } else {
            System.out.println(num + " la so le ");
        }
        b4.close();
    }

}
