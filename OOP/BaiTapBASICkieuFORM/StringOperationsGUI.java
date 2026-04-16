import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

public class StringOperationsGUI {
    private JFrame frame;
    private JTextArea outputArea;
    private JTextField inputField, kField, nField;
    
    public StringOperationsGUI() {
        frame = new JFrame("String Operations");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setSize(500, 600);
        frame.setLayout(new BorderLayout());
        
        JPanel panel = new JPanel();
        panel.setLayout(new FlowLayout());
        
        inputField = new JTextField(20);
        JButton processButton = new JButton("Xử lý chuỗi");
        JButton substringButton = new JButton("Lấy chuỗi con");
        kField = new JTextField(5);
        nField = new JTextField(5);
        
        outputArea = new JTextArea(20, 40);
        outputArea.setEditable(false);
        JScrollPane scrollPane = new JScrollPane(outputArea);
        
        panel.add(new JLabel("Nhập chuỗi: "));
        panel.add(inputField);
        panel.add(processButton);
        panel.add(new JLabel("Nhập k: "));
        panel.add(kField);
        panel.add(new JLabel("Nhập n: "));
        panel.add(nField);
        panel.add(substringButton);
        
        frame.add(panel, BorderLayout.NORTH);
        frame.add(scrollPane, BorderLayout.CENTER);
        
        processButton.addActionListener(e -> processString());
        substringButton.addActionListener(e -> extractSubstring());
        
        frame.setVisible(true);
    }
    
    private void processString() {
        String s = inputField.getText();
        if (s.isEmpty()) {
            JOptionPane.showMessageDialog(frame, "Vui lòng nhập chuỗi!", "Lỗi", JOptionPane.ERROR_MESSAGE);
            return;
        }
        
        String trimmed = s.trim().replaceAll("\\s+", " ");
        String[] words = trimmed.split(" ");
        
        outputArea.append("==============================\n");
        outputArea.append("Độ dài chuỗi: " + s.length() + "\n");
        outputArea.append("Chuỗi sau khi xóa khoảng trắng thừa: " + trimmed + "\n");
        outputArea.append("Số từ: " + words.length + "\n");
        outputArea.append("Các từ:\n");
        for (String word : words) {
            outputArea.append(word + "\n");
        }
    }
    
    private void extractSubstring() {
        String s = inputField.getText();
        if (s.isEmpty()) {
            JOptionPane.showMessageDialog(frame, "Vui lòng nhập chuỗi!", "Lỗi", JOptionPane.ERROR_MESSAGE);
            return;
        }
        
        try {
            int k = Integer.parseInt(kField.getText());
            int n = Integer.parseInt(nField.getText());
            
            String left = k <= s.length() ? s.substring(0, k) : s;
            String right = k <= s.length() ? s.substring(s.length() - k) : s;
            String middle = (k < s.length() && k + n <= s.length()) ? s.substring(k, k + n) : "Không hợp lệ";
            
            outputArea.append("==============================\n");
            outputArea.append("K ký tự bên trái: " + left + "\n");
            outputArea.append("K ký tự bên phải: " + right + "\n");
            outputArea.append("N ký tự từ vị trí K: " + middle + "\n");
        } catch (NumberFormatException e) {
            JOptionPane.showMessageDialog(frame, "Vui lòng nhập số hợp lệ!", "Lỗi", JOptionPane.ERROR_MESSAGE);
        }
    }
    
    public static void main(String[] args) {
        SwingUtilities.invokeLater(StringOperationsGUI::new);
    }
}
