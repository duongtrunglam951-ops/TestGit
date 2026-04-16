import java.util.Scanner;

public class b5 {
    public static void main(String[] args){
        Scanner b5 = new Scanner(System.in);
        System.out.println("Nhap so nguyen N : ");
        int number = b5.nextInt();
        if(number < 0){
            System.out.println(number + " la so am ");
        }else if ( number > 0 ) {
            System.out.println(number + " la so duong");
        } else{
            System.out.println( number + " la zero ");
        }
        b5.close();
    }    
}
