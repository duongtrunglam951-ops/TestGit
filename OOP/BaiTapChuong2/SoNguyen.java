import java.util.Scanner;

public class SoNguyen {
    private int n;

    public SoNguyen() {
        n = 0;
    }

    public SoNguyen(int n) {
        this.n = n;
    }

    public void nhap(Scanner nhap) {
        System.out.print("Nhap gia tri n: ");
        n = nhap.nextInt();
    }

    public void xuat() {
        System.out.println("Gia tri n: " + n);
    }

    public void soTuNhienVaTong() {
        int tong = 0;
        System.out.print("Cac so tu nhien <= " + n + ": ");
        for (int i = 1; i <= n; i++) {
            System.out.print(i + " ");
            tong += i;
        }
        System.out.println("\nTong cac so tu nhien: " + tong);
    }

    public void soChanVaTong() {
        int tong = 0;
        System.out.print("Cac so chan <= " + n + ": ");
        for (int i = 2; i <= n; i += 2) {
            System.out.print(i + " ");
            tong += i;
        }
        System.out.println("\nTong cac so chan: " + tong);
    }

    public void soLeVaTong() {
        int tong = 0;
        System.out.print("Cac so le <= " + n + ": ");
        for (int i = 1; i <= n; i += 2) {
            System.out.print(i + " ");
            tong += i;
        }
        System.out.println("\nTong cac so le: " + tong);
    }

    public void soNguyenToVaTong() {
        int tong = 0;
        System.out.print("Cac so nguyen to <= " + n + ": ");
        for (int i = 2; i <= n; i++) {
            if (isNguyenTo(i)) {
                System.out.print(i + " ");
                tong += i;
            }
        }
        System.out.println("\nTong cac so nguyen to: " + tong);
    }

    public void soNguyenToDauTien() {
        int count = 0;
        int num = 2;

        System.out.print(n + " so nguyen to dau tien: ");
        while (count < n) {
            if (isNguyenTo(num)) {
                System.out.print(num + " ");
                count++;
            }
            num++;
        }
        System.out.println(); 
    }

    private boolean isNguyenTo(int num) {
        if (num <= 1){ 
            return false;
        } else {    
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0 ){
            return false;
            }
        }
        return true;
        }
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        SoNguyen soNguyen = new SoNguyen();

        soNguyen.nhap(sc);
        soNguyen.xuat();
        
        soNguyen.soTuNhienVaTong();
        soNguyen.soChanVaTong();
        soNguyen.soLeVaTong();
        soNguyen.soNguyenToVaTong();
        

        soNguyen.soNguyenToDauTien();

        sc.close();
    }
}
