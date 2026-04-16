import java.util.Scanner;

public class test {

    // Hàm kiểm tra số nguyên tố
    public static boolean isPrime(int num) {
        if (num <= 1) {
            return false;  // Các số <= 1 không phải là số nguyên tố
        }
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                return false;  // Nếu chia hết cho i, không phải số nguyên tố
            }
        }
        return true;  // Nếu không chia hết cho bất kỳ số nào từ 2 đến sqrt(num)
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Nhập số N
        System.out.println("Nhap so nguyen N: ");
        int N = scanner.nextInt();

        System.out.println( N + "so nguyen to dau tien la: ");

        int count = 0;  // Đếm số nguyên tố đã tìm thấy
        int num = 2;    // Bắt đầu kiểm tra từ số 2 (số nguyên tố nhỏ nhất)

        // Tìm N số nguyên tố
        while (count < N) {
            if (isPrime(num)) {
                System.out.print(num + " ");  // In ra số nguyên tố
                count++;  // Tăng số lượng số nguyên tố đã tìm thấy
            }
            num++;  // Chuyển sang số tiếp theo
        }

        scanner.close();
    }
}
