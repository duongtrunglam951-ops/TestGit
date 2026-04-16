
public class Nguoic3{
    private String ho;
    private String ten;

    public Nguoic3(){};

    public Nguoic3(String h , String t){
        ho = h;
        ten = t;
    }

    public Nguoic3(Nguoic3 ng1){
        ho = ng1.ho;
        ten = ng1.ten;
    }

    public String getHo(){
        return ho;
    }

    public String getTen(){
        return ten;
    }

    public void setHo(String hh){
        hh = ho;
    }

    public void setTen(String tt){
        tt = ho;
    }
    public void xuat(){
        System.out.println("Ho va ten : " + ho + " " + ten);
    }
}

class HocSinh extends Nguoic3{
    private String mahs;
    public HocSinh(){};
    public HocSinh(String h , String t , String m){
        super(h ,t);
        mahs = m;
    }
    public HocSinh(HocSinh hs1){
        super((Nguoic3)hs1);
        mahs = hs1.mahs;
    }
    public void xuat(){
        super.xuat();
        System.out.println("Ma hoc sinh : " + mahs);
    }
}

class testHocSinh{
    public static void main(String args []){
        Nguoic3 ng1 = new Nguoic3("Tran Thanh" , "Long");
        ng1.xuat();
        HocSinh hs1 = new HocSinh("Ha Thanh" , "Long" , "3123");
        hs1.xuat();
    }
}