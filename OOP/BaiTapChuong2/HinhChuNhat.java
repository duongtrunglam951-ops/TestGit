import java.util.Scanner;

public class HinhChuNhat{
    private float chieudai;
    private float chieurong;

    public HinhChuNhat(){
        chieudai = 0;
        chieurong = 0;
    }
    public HinhChuNhat(int chieudai , int chieurong){
        this.chieudai = chieudai;
        this.chieurong = chieurong;
    }
    public HinhChuNhat(HinhChuNhat d){
        chieudai = d.chieudai;
        chieurong = d.chieurong;
    }
    
    public void nhap(Scanner nhap){
        System.out.println("Nhap chieu dai hcn h1 = ");
        chieudai = nhap.nextFloat();
        System.out.println("Nhap chieu rong hcn h1 = ");
        chieurong = nhap.nextFloat();
    }
    public void xuat(){
        System.out.println("Chieu dai hcn = " + chieudai + " " + "Chieu rong hcn = "+ chieurong);
    }
    public float dt(){
        return chieudai * chieurong;
    }
    public float cv(){
        return (chieudai + chieurong) * 2;
    }

}

class testHCN{
    public static void main(String args [] ){
        Scanner nhap = new Scanner(System.in);
        HinhChuNhat h1 = new HinhChuNhat();
        HinhChuNhat h2 = new HinhChuNhat(8,9);
        h1.nhap(nhap);
        h1.xuat();
        System.out.println("Dien tich cua hcn h1 = " + h1.dt());
        System.out.println("Chu vi cua hcn h1 = " + h1.cv());
        h2.xuat();
        System.out.println("Dien tich cua hcn h2 = " + h2.dt());
        System.out.println("Chu vi cua hcn h2 = " + h2.cv());
        nhap.close();
    }
}