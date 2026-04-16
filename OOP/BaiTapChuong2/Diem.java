import java.util.Scanner;

public class Diem {
    protected int x;
    protected int y;

    // Constructor không tham số
    public Diem() {
        this.x = 0;
        this.y = 0;
    }

    // Constructor có tham số
    public Diem(int x, int y) {
        this.x = x;
        this.y = y;
    }

    // Phương thức nhập điểm
    public void nhapDiem() {
        Scanner nhap = new Scanner(System.in);
        System.out.print("Nhap x: ");
        this.x = nhap.nextInt();
        System.out.print("Nhap y: ");
        this.y = nhap.nextInt();
    }

    // Phương thức xuất điểm
    public void xuatDiem() {
        System.out.println("Diem: (" + this.x + ", " + this.y + ")");
    }

    // Getter và setter
    public int getX() {
        return x;
    }

    public void setX(int x) {
        this.x = x;
    }

    public int getY() {
        return y;
    }

    public void setY(int y) {
        this.y = y;
    }
}
