
import java.util.Arrays;
import java.util.Scanner;

public class DanhSachSinhVien {

    private Sinhvien[] sv = new Sinhvien[1];
    private int soluong = 0;

    public int getSoluong() {
        return soluong;
    }

    public DanhSachSinhVien() {

    }

    public void themSinhVien() {
        sv = Arrays.copyOf(sv, sv.length + 1);
        sv[soluong] = new Sinhvien();
        sv[soluong].nhap();
        soluong++;
    }

    public void themKSinhVien(int k) {
        Scanner nhap = new Scanner(System.in);
        for (int j = 0; j < k; j++) {
            System.out.println("Nhap thong tin cho sinh vien " + (j + 1) + ":");
    
            Sinhvien svMoi = new Sinhvien();
    
            System.out.print("Nhap MSSV: ");
            String mssv = nhap.nextLine();
            svMoi.setMssv(mssv);
    
            System.out.print("Nhap ho va ten lot: ");
            String ho = nhap.nextLine();
            svMoi.setHo(ho);
    
            System.out.print("Nhap ten: ");
            String ten = nhap.nextLine();
            svMoi.setTen(ten);
    
            System.out.print("Nhap gioi tinh (nam/nu): ");
            String gioiTinh = nhap.nextLine();
            svMoi.setGT(gioiTinh);
    
            System.out.print("Nhap ngay sinh (dd/mm/yyyy): ");
            String ngaySinh = nhap.nextLine();
            svMoi.setNgsinh(ngaySinh);
    
            System.out.print("Nhap lop: ");
            String lop = nhap.nextLine();
            svMoi.setLop(lop);
    
            sv[soluong] = svMoi;
            soluong++;
        }
    
        System.out.println("Da them " + k + " sinh vien moi!");
    }
    

    public void inDanhSachSv() {
        if (soluong > 0) {
            for (int i = 0; i < soluong; i++) {
                sv[i].xuat();
                System.out.println("\n");
            }

        } else {
            System.out.println("\nDanh sach trong!");
        }

    }

    public void suaThongTin() {
        String ma;
        System.out.print("Nhap mssv cua sinh vien ma ban muon sua: ");
        Scanner nhap = new Scanner(System.in);
        ma = nhap.nextLine();
        boolean timThay = false;

        for (int i = 0; i < soluong; i++) {

            if (ma.equals(this.sv[i].getMssv())) {

                System.out.println("Nhap ho + lot ban muon sua: ");
                String ho = nhap.nextLine();
                this.sv[i].setHo(ho);
                System.out.println("Nhap ten ban muon sua: ");
                String ten = nhap.nextLine();
                this.sv[i].setTen(ten);
                System.out.println("Nhap ngay sinh ban muon sua: ");
                String ns = nhap.nextLine();
                this.sv[i].setNgsinh(ns);
                System.out.println("Nhap lop ban muon sua: ");
                String lop = nhap.nextLine();
                this.sv[i].setLop(lop);
                timThay = true;
                break;
            }
        }
        if(!timThay){
            System.out.println("Khong tim thay sinh vien co mssv : " + ma);
        }

    }

    public void xoaSinhVien() {
        Scanner nhap = new Scanner(System.in);
        String ma;
        if (soluong > 0) {
            System.out.print("Nhap mssv cua sinh vien ma ban muon xoa: ");
            ma = nhap.nextLine();
            for (int i = 0; i < soluong; i++) {
                if (ma.equals(sv[i].getMssv())) {
                    for (int j = i; j < soluong - 1; j++) {
                        sv[j] = sv[j + 1];

                    }
                    soluong--;
                    sv = Arrays.copyOf(sv, sv.length - 1);
                    System.out.println("Da xoa sinh vien co mssv la: " + ma);

                }
                break;
            }
        } else {
            System.out.println("Khong hop le!");

        }

    }

    public void timKiem() {
        String ma;
        System.out.print("Nhap mssv cua sinh vien ma ban muon tim: ");
        Scanner nhap = new Scanner(System.in);
        ma = nhap.nextLine();
        for (int i = 0; i < soluong; i++) {
            if (ma.equals(sv[i].getMssv())) {
                System.out.print("Sinh vien ban muon tim nam o vi tri thu : " + i + " va co thong tin la: \n");
                sv[i].xuat();
            }
            break;
        }
    }

    public void timHo() {

        String ho;
        System.out.print("Nhap ho cua sinh vien ma ban muon tim: ");
        Scanner nhap = new Scanner(System.in);
        ho = nhap.nextLine();
    
        boolean found = false;  
    
        for (int i = 0; i < soluong; i++) {
            if (sv[i].getHo().toLowerCase().contains(ho.toLowerCase())) {
                System.out.println("Vi tri cua sinh vien: " + i + ", ho: " + sv[i].getHo() +", ten: " + sv[i].getTen() + ", ma sinh vien: " + sv[i].getMssv());
                found = true;  
            }
        }
    
        if (!found) {
            System.out.println("Khong tim thay sinh vien voi ho vua nhap.");
        }
    }
    

    public void thongKeGT() {
        Scanner nhap = new Scanner(System.in);
        System.out.print("Nhap gioi tinh (nam/nu) ban muon thong ke: ");
        String gioiTinh = nhap.nextLine().toLowerCase();
    
        if (!gioiTinh.equals("nam") && !gioiTinh.equals("nu")) {
            System.out.println("Gioi tinh khong hop le! Vui long nhap 'nam' hoac 'nu'.");
            return; 
        }
    
        System.out.println("Danh sach sinh vien gioi tinh " + gioiTinh + ":");
        for (int i = 0; i < soluong; i++) {
            if ((gioiTinh.equals("nu") && sv[i].getGT().contains("nu")) || 
                (gioiTinh.equals("nam") && sv[i].getGT().contains("nam"))) {
                System.out.println("MSSV: " + sv[i].getMssv() + ", Ho: " + sv[i].getHo() + ", Ten: " + sv[i].getTen());
            }
        }
    }
    
}
