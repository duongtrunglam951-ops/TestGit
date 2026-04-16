import java.util.Scanner;

public class b3 {
    public static void main(String[] args){
        Scanner b3 = new Scanner(System.in);
    System.out.println("Nhap ban kinh hinh tron : ");
    int bankinh = b3.nextInt();
    
    double cv =  (bankinh * 2) * 3.14;
    double dt = 3.14 * Math.pow(bankinh,2);

    System.out.println("Chu vi hinh tron la : " + cv);
    System.out.println("Dien tich hinh tron la : " + dt);
    b3.close();
    }
}