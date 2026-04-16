
import java.util.Scanner;

public class Testsinhvien {

    public static void main(String[] args) {

        DanhSachSinhVien sinhvien = new DanhSachSinhVien();
        int luachon;
        do {
            System.out.println("Nhap lua chon cua ban:");
            System.out.println("1.So luong sinh vien hien tai");
            System.out.println("2.Them sinh vien");
            System.out.println("3.In danh sach sinh vien");
            System.out.println("4.Xoa 1 sinh vien bang mssv ");
            System.out.println("5.Tim 1 sinh vien bang mssv ");
            System.out.println("6.Tim vi tri cac sinh vien co ho la ");
            System.out.println("7.Sua thong tin cua 1 sinh vien ");
            System.out.println("8.Thong ke theo gioi tinh ");
            System.out.println("9.Them k sinh vien ");
            System.out.println("10.Thoat!");
            Scanner nhap = new Scanner(System.in);

            luachon = nhap.nextInt();

            switch (luachon) {
                case 1:
                    System.out.println("So luong sinh vien hien tai: " + sinhvien.getSoluong());

                    break;
                case 2:
                    do {
                        System.out.println("Them sinh vien: ");
                        sinhvien.themSinhVien();
                        System.out.println("Ban co muon nhap tiep khong (1: YES / 0: NO) ");
                    } while (nhap.nextInt() == 1);
                    break;
                case 3:
                    System.out.println("In danh sach sinh vien: ");
                    sinhvien.inDanhSachSv();
                    break;

                case 4:
                    System.out.println("Xoa 1 sinh vien bang mssv ");
                    sinhvien.xoaSinhVien();
                    break;

                case 5:
                    System.out.println("Tim 1 sinh vien bang mssv ");
                    sinhvien.timKiem();
                    break;

                case 6:
                    System.out.println("Tim vi tri cac sinh vien co ho la : ");
                    sinhvien.timHo();
                    break;

                case 7:
                    System.out.println("Sua thong tin cua 1 sinh vien ");
                    sinhvien.suaThongTin();
                    break;
                case 8:
                    System.out.println("Thong ke theo gioi tinh ");
                    sinhvien.thongKeGT();
                    break;
                case 9:
                    int k;
                    System.out.println("Nhap k sinh vien : ");
                    k = nhap.nextInt();
                    sinhvien.themKSinhVien(k);
                case 10:
                    System.out.println("Thoat ");
                    break;
                default:
                    System.out.println("Lua chon k hop le hay nhap lai! ");
                    break;

            }
        } while (luachon != 9);

    }

}
