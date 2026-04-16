import java.util.Scanner;

public class HinhTron{
    private float r;

    public HinhTron(){
        r = 0;
    }
    public HinhTron(int r){
        this.r = r;
    }
    public HinhTron(HinhTron d){
        d.r = r;
    }

    public void nhap(Scanner nhap){
        System.out.println("Nhap ban kinh r = ");
        r = nhap.nextFloat();
    }
    public void xuat(){
        System.out.println("Ban kinh r = " + r);
    }
    public float dt(){
        float dienTich = (float) (3.14 * r * r);
        return dienTich;
    }
    public float cv(){
        float chuVi = (float) (2 * r * 3.14 );
        return chuVi;
    }
}

class TestHinhTron{
    public static void main(){
    Scanner nhap = new Scanner (System.in);
    HinhTron h1 = new HinhTron();
    HinhTron h2 = new HinhTron(5);
    h1.nhap(nhap);
    h1.xuat();
    h2.xuat();

    System.out.println("Dien tich cua hinh tron h1 = " + h1.dt());
    System.out.println("Chu vi cua hinh tron h1 = " + h1.cv());
    System.out.println("Dien tich cua hinh tron h2 = " + h2.dt());
    System.out.println("Chu vi cua hinh tron h2 = " + h2.cv());
    nhap.close();
    }
}

