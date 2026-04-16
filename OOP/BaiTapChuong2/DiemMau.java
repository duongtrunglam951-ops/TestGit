import java.util.Scanner;

public class DiemMau extends Diem{
    private int mau;
    public DiemMau(){
        super();
        this.mau = 0;
    }
    public DiemMau(int x , int y ,int m){
        super(x,y);
        mau = m;
    }
    public void nhapDiemMau(){
        Scanner nhap = new Scanner (System.in);
        super.nhapDiem();
        System.out.println("Nhap mau (int): " );
        this.mau = nhap.nextInt();
    }
    public void xuatDiem(){
        super.xuatDiem();
        System.out.println("Mau : " + this.mau);
    }
    public int getMau(){
        return mau;
    }
    public void setMau(int m){
        mau = m;
    }
}

 class DiemMauTest{
    public static void main(String args []){
        Diem d1 = new Diem(5,2);
        d1.xuatDiem();
        DiemMau m1 = new DiemMau(5,2,3);
        m1.xuatDiem();
    }
}