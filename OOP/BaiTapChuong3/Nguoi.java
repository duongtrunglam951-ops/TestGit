
public class Nguoi {
    private String ho;
    private String ten;
    public Nguoi(){};
    public Nguoi(String h, String t){
        ho = h;
        ten = t;
    }    
    public Nguoi(Nguoi ng1){
        ho = ng1.ho;
        ten = ng1.ten;
    }
    public void xuat(){
        System.out.println("Ho ten : " + ho + " " + ten);
    }
    public String getHo(){
        return ho;
    }
    public String getTen(){
        return ten;
    }
    public void setHo(String hh){
        ho = hh;
    }
    public void setTen(String tt){
        ten = tt;
    }
}

class SinhVien extends Nguoi{
    private String masv;
    public SinhVien(){};
    public SinhVien(String h , String t , String m){
        super(h,t);
        masv = m;
    }
    public SinhVien(SinhVien sv1){
        super((Nguoi)sv1);
        masv = sv1.masv;
    }
    public void xuat(){
        super.xuat();
        System.out.println("Ma SV : " + masv);
    }
}    

class NgSinhVienTest{
    public static void main(String args []){
        Nguoi ng1 = new Nguoi("Nguyen Van " , "Teo");
        ng1.xuat();
        SinhVien sv1 = new SinhVien("Tran Van" , "Xoai" , "312341000");
        sv1.xuat();
    }
}
