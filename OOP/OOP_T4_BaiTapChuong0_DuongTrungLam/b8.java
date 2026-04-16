import java.util.Arrays;
import java.util.Scanner;

public class b8 {
    public static boolean checkPrime(int num) {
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

    public static int[] deleteElement(int[] arr, int k) {
        if (k < 0 || k >= arr.length) {
            System.out.println("Khong the xoa, vi tri k khong hop le.");
            return arr;
        }

        int[] newArray = new int[arr.length - 1];
        for (int i = 0, j = 0; i < arr.length; i++) {
            if (i != k) {
                newArray[j++] = arr[i];
            }
        }
        return newArray;
    }

    public static int findElement(int[] arr, int x) {
        for (int i = 0; i < arr.length; i++) {
            if (arr[i] == x) {
                return i; 
            }
        }
        return -1; 
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.println("Nhap so phan tu N cua mang : ");
        int N = scanner.nextInt();

        int[] a = new int[N];

        System.out.println("Nhap cac phan tu cua mang a:");
        for (int i = 0; i < N; i++) {
            System.out.print("Phan tu thu " + (i + 1) + ": ");
            a[i] = scanner.nextInt();
        }

        int sum = 0;
        System.out.println("Cac phan tu cua mang a: ");
        for (int i = 0; i < N; i++) {
            System.out.print(a[i] + " ");
            sum += a[i];
        }
        System.out.println("\nTong cac phan tu trong mang a la: " + sum);

        int sumeven = 0;
        System.out.println("Cac phan tu chan trong mang a la: ");
        for (int i = 0; i < N; i++) {
            if (a[i] % 2 == 0) {
                System.out.print(a[i] + " ");
                sumeven += a[i];
            }
        }
        System.out.println("\nTong cac phan tu chan trong mang a la: " + sumeven);

        int sumodd = 0;
        System.out.println("Cac phan tu le trong mang a la: ");
        for (int i = 0; i < N; i++) {
            if (a[i] % 2 == 1) {
                System.out.print(a[i] + " ");
                sumodd += a[i];
            }
        }
        System.out.println("\nTong cac phan tu le trong mang a la: " + sumodd);

        int sumprime = 0;
        System.out.println("Cac phan tu so nguyen to cua mang a la: ");
        for (int i = 0; i < N; i++) {
            if (checkPrime(a[i])) {
                System.out.print(a[i] + " ");
                sumprime += a[i];
            }
        }
        System.out.println("\nTong cac phan tu so nguyen to trong mang a la: " + sumprime);

        System.out.print("Nhap phan tu moi de them vao mang: ");
        int newElement = scanner.nextInt();

        a = Arrays.copyOf(a, a.length + 1);
        a[a.length - 1] = newElement; 

        System.out.println("Mang sau khi them phan tu moi: ");
        for (int element : a) {
            System.out.print(element + " ");
        }
        System.out.println();

        System.out.print("Nhap vi tri k de xoa (bat dau tu 0): ");
        int k = scanner.nextInt();
        a = deleteElement(a, k);

        System.out.println("Mang sau khi xoa phan tu thu " + k + ": ");
        for (int element : a) {
            System.out.print(element + " ");
        }
        System.out.println();

        System.out.print("Nhap so x can kiem tra trong mang: ");
        int x = scanner.nextInt();
        int position = findElement(a, x);

        if (position != -1) {
            System.out.println("So " + x + " nam o vi tri: " + position);
        } else {
            System.out.println("So " + x + " khong co trong mang.");
        }

        scanner.close();
    }
}
