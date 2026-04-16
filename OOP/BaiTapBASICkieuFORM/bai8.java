import javax.swing.*;
import java.awt.*;
import java.awt.event.*;
import java.util.List;
import java.util.ArrayList;

public class bai8 {
    private JFrame frame;
    private JTextArea outputArea;
    private JTextField inputField, searchField;
    private List<Integer> array;

    public bai8() {
        array = new ArrayList<>();
        frame = new JFrame("Array Operations");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setSize(500, 600);
        frame.setLayout(new BorderLayout());
        
        JPanel panel = new JPanel();
        panel.setLayout(new FlowLayout());
        
        inputField = new JTextField(10);
        JButton addButton = new JButton("Thêm phần tử");
        JButton processButton = new JButton("Xử lý mảng");
        JButton searchButton = new JButton("Tìm số");
        searchField = new JTextField(10);
        
        outputArea = new JTextArea(20, 40);
        outputArea.setEditable(false);
        JScrollPane scrollPane = new JScrollPane(outputArea);
        
        panel.add(new JLabel("Nhập số: "));
        panel.add(inputField);
        panel.add(addButton);
        panel.add(processButton);
        panel.add(new JLabel("Tìm số: "));
        panel.add(searchField);
        panel.add(searchButton);
        
        frame.add(panel, BorderLayout.NORTH);
        frame.add(scrollPane, BorderLayout.CENTER);
        
        addButton.addActionListener(e -> addElement());
        processButton.addActionListener(e -> processArray());
        searchButton.addActionListener(e -> searchElement());
        
        frame.setVisible(true);
    }
    
    private void addElement() {
        try {
            int num = Integer.parseInt(inputField.getText());
            array.add(num);
            outputArea.append("Đã thêm: " + num + "\n");
            inputField.setText("");
        } catch (NumberFormatException e) {
            JOptionPane.showMessageDialog(frame, "Vui lòng nhập số nguyên hợp lệ.", "Lỗi", JOptionPane.ERROR_MESSAGE);
        }
    }
    
    private void processArray() {
        if (array.isEmpty()) {
            JOptionPane.showMessageDialog(frame, "Mảng rỗng, vui lòng nhập dữ liệu!", "Cảnh báo", JOptionPane.WARNING_MESSAGE);
            return;
        }
        outputArea.append("==============================\n");
        outputArea.append("Mảng: " + array + "\n");
        outputArea.append("Tổng các phần tử: " + array.stream().mapToInt(Integer::intValue).sum() + "\n");
        
        List<Integer> evenNumbers = new ArrayList<>(), oddNumbers = new ArrayList<>(), primeNumbers = new ArrayList<>();
        int evenSum = 0, oddSum = 0, primeSum = 0;
        
        for (int num : array) {
            if (num % 2 == 0) {
                evenNumbers.add(num);
                evenSum += num;
            } else {
                oddNumbers.add(num);
                oddSum += num;
            }
            if (isPrime(num)) {
                primeNumbers.add(num);
                primeSum += num;
            }
        }
        
        outputArea.append("Các phần tử chẵn: " + evenNumbers + " - Tổng: " + evenSum + "\n");
        outputArea.append("Các phần tử lẻ: " + oddNumbers + " - Tổng: " + oddSum + "\n");
        outputArea.append("Các số nguyên tố: " + primeNumbers + " - Tổng: " + primeSum + "\n");
    }
    
    private boolean isPrime(int n) {
        if (n < 2) return false;
        for (int i = 2; i <= Math.sqrt(n); i++) {
            if (n % i == 0) return false;
        }
        return true;
    }
    
    private void searchElement() {
        try {
            int x = Integer.parseInt(searchField.getText());
            if (array.contains(x)) {
                outputArea.append("Số " + x + " có trong mảng tại vị trí: " + array.indexOf(x) + "\n");
            } else {
                outputArea.append("Số " + x + " không có trong mảng.\n");
            }
        } catch (NumberFormatException e) {
            JOptionPane.showMessageDialog(frame, "Vui lòng nhập số hợp lệ để tìm kiếm.", "Lỗi", JOptionPane.ERROR_MESSAGE);
        }
    }
    
    public static void main(String[] args) {
        SwingUtilities.invokeLater(bai8::new);
    }
}
