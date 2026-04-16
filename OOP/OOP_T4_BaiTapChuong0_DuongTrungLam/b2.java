import java.util.Scanner;

public class b2 {
    public static void main(String[] args){
        Scanner b2 = new Scanner(System.in);
        System.out.println("Nhap chieu dai cua hcn : ");
        int num1 = b2.nextInt();
        System.out.println("Nhap chieu rong cua hcn : ");
        int num2 = b2.nextInt();

        int dt = num1 * num2;
        int cv = (num1 + num2) * 2;

        System.out.println("Dien tich hcn = " + dt);
        System.out.println("Chu vi hcn = " + cv);
        b2.close();
    }

}
