import java.util.Scanner;
public class DoanThang {
    private int diem1;
    private int diem2;
    
    public DoanThang(){};

    public DoanThang(int d1 , int d2){
        diem1 = d1;
        diem2 = d2;
    } 
    public DoanThang(DoanThang dt1){
        diem1 = dt1.diem1;
        diem2 = dt1.diem2;
    }

    public void nhapDiem(){
        Scanner nhap = new Scanner(System.in);
        System.out.println("Nhap diem 1 : " + diem1);
        diem1 = nhap.nextInt();
        System.out.println("Nhap diem 2 : " + diem2);
        diem2 = nhap.nextInt();
    }

    public void xuatDiem(){
        System.out.println("Diem 1 : " + diem1 + " " + "Diem 2 : " + diem2);
    }

    public void khoangCach(int diem1 , int diem2){
        if (diem1 > diem2){
            diem1 = diem1 - diem2;
        } else{
            diem2  = diem2 - diem1;
        }
    }
}
