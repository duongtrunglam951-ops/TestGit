import java.util.Scanner;

public class b9 {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.println("Nhap chuoi s: ");
        String s = scanner.nextLine();

        System.out.println("Do dai cua chuoi s la: " + s.length());

        String trimmedString = s.trim().replaceAll("\\s+", " ");
        System.out.println("Chuoi sau khi xoa bo khoang trang thua: " + trimmedString);

        String[] words = trimmedString.split(" ");
        System.out.println("So tu trong chuoi s la: " + words.length);
        System.out.println("Cac tu trong chuoi s:");
        for (String word : words) {
            System.out.println(word);
        }

        System.out.println("Nhap so tu nhien k: ");
        int k = scanner.nextInt();

        if (k > s.length()) {
            k = s.length();
        }

        System.out.println("k ky tu ben trai cua s: " + s.substring(0, k));

        System.out.println("k ky tu ben phai cua s: " + s.substring(s.length() - k));

        System.out.println("Nhap so tu nhien k va n: ");
        k = scanner.nextInt();
        int n = scanner.nextInt();

        if (k >= 0 && k < s.length()) {
            if (k + n > s.length()) {
                n = s.length() - k;  
            }
            System.out.println(n + " ky tu tu vi tri k la: " + s.substring(k, k + n));
        } else {
            System.out.println("Vi tri k khong hop le.");
        }

        scanner.close();
    }
}