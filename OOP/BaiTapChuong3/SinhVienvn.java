public class SinhVienvn{
    private String ho;
    private String ten;
    public SinhVienvn(){};
    public SinhVienvn(String h , String t){
        this.ho = h;
        this .ten = t;
    }
    public SinhVienvn(SinhVienvn sv1){
        this.ho = sv1.ho;
        this.ten = sv1.ten;
    }
    public String getHo(){
        return this.ho;
    }
    public String getTen(){
        return this.ten;
    }
    public void setHo(String hh){
        this.ho = hh;
    }
    public void setTen(String tt){
        this.ten = tt;
    }
    public void xuat(){
        System.out.println("Ho va ten : " + ho  + ten);
    }
}

class SinhVienChinhQuy extends SinhVienvn{
    private String macq;
    public SinhVienChinhQuy(){};
    public SinhVienChinhQuy(String h , String t , String mcq){
        super(h , t);
        this.macq = mcq;
    }
    public SinhVienChinhQuy(SinhVienChinhQuy svcq1){
        super((SinhVienvn)svcq1);
        this.macq = svcq1.macq;
    }
    public void xuat(){
        super.xuat();
        System.out.println("Ma so sinh vien chinh quy : " + macq);
    }
}

class SinhVienLienThong extends SinhVienvn{
    private int namtn;
    private String nganh;
    public SinhVienLienThong(){};
    public SinhVienLienThong(String h , String t, int n , String ng){
        super(h ,t);
        this.namtn = n;
        this.nganh = ng;
    }
    public SinhVienLienThong(SinhVienLienThong svlt1){
        super((SinhVienvn)svlt1);
        this.namtn = svlt1.namtn;
        this.nganh = svlt1.nganh;
    }
    public void xuat(){
        super.xuat();
        System.out.println("Nam tot nghiep : " + namtn);
        System.out.println("Nganh : " + nganh);
    }
}

class SinhVienTest{
    public static void main(String args[]){
        SinhVienvn sv1 = new SinhVienvn("Duong Trung " , "Lam");
        SinhVienChinhQuy sv2 = new SinhVienChinhQuy ("Duong Trung " , "Toan " , "312233");
        SinhVienLienThong sv3 = new SinhVienLienThong ("Duong Gia " , "Khanh " , 2027, "QTKD");
        sv1.xuat();
        sv2.xuat();
        sv3.xuat();
    }
}