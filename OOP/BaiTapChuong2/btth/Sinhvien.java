
import java.util.Scanner;

public class Sinhvien {

    private String ho, ten, lop, mssv, gt, ngsinh;
    private int d1, d2, d3;
    private float dtb;

    public Sinhvien() {

    }

    public Sinhvien(String ho, String ten, String lop, String mssv, int d1, int d2, int d3, float dtb) {
        this.ho = ho;
        this.ten = ten;
        this.lop = lop;
        this.d1 = d1;
        this.d2 = d2;
        this.d3 = d3;
        this.dtb = dtb;
    }

    public void nhap() {
        Scanner nhap = new Scanner(System.in);
        System.out.print("Nhap ho + ho lot: ");
        ho = nhap.nextLine();
        System.out.print("Nhap ten: ");
        ten = nhap.nextLine();
        System.out.print("Nhap mssv: ");
        mssv = nhap.nextLine();
        System.out.print("Nhap lop: ");
        lop = nhap.nextLine();
        System.out.print("Nhap gioi tinh: ");
        gt = nhap.nextLine();
        System.out.print("Nhap ngay sinh: ");
        ngsinh = nhap.nextLine();
        System.out.print("Nhap diem mon thu nhat: ");
        d1 = nhap.nextInt();
        System.out.print("Nhap diem mon thu hai: ");
        d2 = nhap.nextInt();
        System.out.print("Nhap diem mon thu ba: ");
        d3 = nhap.nextInt();
        dtb = (d1 + d2 + d3) / 3;

    }

    public void xuat() {
        System.out.print("Ho va ten: " + ho + (" ") + ten);

        System.out.print("\nMssv: " + mssv);

        System.out.print("\nLop: " + lop);

        System.out.print("\nGioi tinh: " + gt);

        System.out.print("\nNgay sinh: " + ngsinh);

        System.out.print("\nDiem mon thu nhat: " + d1);

        System.out.print("\nDiem mon thu hai: " + d2);

        System.out.print("\nDiem mon thu ba: " + d3);

        System.out.print("\nDiem trung binh " + dtb + ("\n"));

    }

    public String getHo() {
        return ho;
    }

    public void setHo(String ho) {

        this.ho = ho;
    }

    public String getTen() {

        return ten;
    }

    public void setTen(String ten) {

        this.ten = ten;
    }

    public void setMssv(String mssv){
        this.mssv = mssv;
    }

    public String getMssv() {
        return mssv;
    }

    public void setGT(String gt) {
        this.gt = gt;
    }

    public String getGT() {
        return gt;
    }

    public String getNgSinh() {
        return ngsinh;
    }

    public void setGt(String gt) {
        {
            this.gt = gt;
        }
    }

    public void setNgsinh(String ngsinh) {

        this.ngsinh = ngsinh;

    }

    public String getLop() {

        return lop;
    }

    public void setLop(String lop) {

        this.lop = lop;
    }

    public int getD1() {
        return d1;
    }

    public void setD1(int d1) {
        this.d1 = d1;
    }

    public int getD2() {
        return d2;
    }

    public void setD2(int d2) {
        this.d2 = d2;
    }

    public int getD3() {
        return d3;
    }

    public void setD3(int d3) {
        this.d3 = d3;
    }

    public float getDtb() {
        return dtb;
    }
}
