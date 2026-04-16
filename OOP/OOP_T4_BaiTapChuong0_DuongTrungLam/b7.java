import java.util.Scanner;

       

public class b7 {

    public static boolean checkPrime(int num){
        if (num <= 1){
            return false;
        }                
        for (int i = 2; i*i <= num; i++){
            if (num % i == 0){
                return false;
            }
        }
        return true;
    } 

    public static void main(String[] args){
        Scanner b7 = new Scanner(System.in);
        System.out.println("Nhap so nguyen N : ");
        int num = b7.nextInt();
        int sum = 0;
        System.out.println("Cac so nguyen <= N la : ");
        for (int i = 0 ; i <= num ; i++){
            System.out.print(i + " ");
            sum += i;
        }
        System.out.println("\nTong cac so cua " + num + " la " + sum);

        int sumeven = 0;
        System.out.println("Cac so chan <= N la : ");
        for(int i = 2 ; i <= num ; i += 2){
            System.out.print(i + " ");
            sumeven += i;
        }
        System.out.println("\nTong cac so chan cua so " + num + " la " + sumeven);

        int sumodd = 0;
        System.out.println("Cac so le <= N la : ");
        for(int i = 1 ; i <= num ; i += 2){
            System.out.print(i + " ");
            sumodd += i;
        }
        System.out.println("\nTong cac so le cua so " + num + " la " + sumodd);
        

        int sumprime = 0;
        System.out.println("Cac so nguyen to <= N la : ");
        for (int i = 2 ; i <= num ; i++){
            if(checkPrime(i)){
                System.out.print(i + " ");
                sumprime += i;  
                }
            }
            System.out.println("\nTong cac so nguyen to cua so " + num + " la " + sumprime);
        
            int count = 0;
            int nguyento = 2;
            System.out.println(num + " so nguyen to dau tien la : ");
            while (count < num){
                if(checkPrime(nguyento)){
                    System.out.print(nguyento + " ");
                    count++;
                }
                nguyento++;
            }
            b7.close();
        }  
    }
