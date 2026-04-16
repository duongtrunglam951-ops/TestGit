
public class DongVat {
    private String loai;
    private String hbt;

    public DongVat(){};

    public DongVat(String l , String h){
        loai = l;
        hbt = h;
    }

    public DongVat(DongVat dv1){
        loai = dv1.loai;
        hbt = dv1.hbt;
    }
    
    public String getLoai(){
        return loai;
    }
    public String getHbt(){
        return hbt;
    }
    public void setLoai(String ll){
        loai = ll;
    }
    public void setHbt(String hh){
        hbt = hh;
    }
    public void xuat(){
        System.out.println("Loai : " + loai);
        System.out.println("Moi truong song : " + hbt );
    }
}

class Meo extends DongVat{
    private String tuoi;
    private String hasful;
    public Meo(){};
    public Meo(String l , String h ,String t , String hf){
        super(l , h);
        tuoi = t;
        hasful = hf;
    }
    public Meo(Meo m1){
        super((DongVat)m1);
        tuoi = m1.tuoi;
        hasful = m1.hasful;
    }
    public void xuat(){
        super.xuat();
        System.out.println("Tuoi : " + tuoi);
        System.out.println("Co long hay khong : " + hasful);
    }
}

class Cho extends DongVat{
    private String abc;
    private String dlm;
    public Cho(){};
    
    public Cho(String l , String h, String a , String d){
        super(l , h);
        abc = a;
        dlm = d;
    }

    public Cho(Cho d1){
        super((DongVat)d1);
        abc = d1.abc;
        dlm = d1.dlm;
    }

    public void xuat(){
        super.xuat();
        System.out.println("abc : " + abc);
        System.out.println("dlm : " + dlm);

    }
}

class testMeo{
    public static void main(String args []){
        DongVat d1 = new DongVat("Thu co long" , "Tren can");
        d1.xuat();
        Meo m1 = new Meo("Dong vat an thit" , "Tren can" , "3" , "Co");
        m1.xuat();
    }
}
