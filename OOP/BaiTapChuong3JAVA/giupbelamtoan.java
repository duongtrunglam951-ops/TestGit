import javax.swing.*;
import java.awt.*;

public class giupbelamtoan {
    public static void main(String[] args) {
        JFrame frame = new JFrame("Giúp bé làm toán");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setSize(400, 500);
        frame.setLayout(new GridLayout(5, 1, 5, 5));

        // Panel tiêu đề
        JPanel titlePanel = new JPanel();
        JLabel titleLabel = new JLabel("Giúp bé làm toán", SwingConstants.CENTER);
        titleLabel.setForeground(Color.black);
        titleLabel.setFont(new Font("Arial", Font.BOLD, 18));
        titlePanel.add(titleLabel);

        // Panel nhập số
        JPanel inputPanel = new JPanel(new GridLayout(2, 1, 5, 5));
        JLabel label1 = new JLabel("Nhập số thứ nhất: ");
        JTextField text1 = new JTextField();
        label1.setForeground(Color.PINK);
        JLabel label2 = new JLabel("Nhập số thứ hai: ");
        JTextField text2 = new JTextField();
        label2.setForeground(Color.PINK);
        inputPanel.add(label1);
        inputPanel.add(text1);
        inputPanel.add(label2);
        inputPanel.add(text2);

        // Panel chọn phép toán
        JPanel operationPanel = new JPanel(new GridLayout(1, 5, 5, 5));
        JLabel label3 = new JLabel("Chọn phép toán: ");
        label3.setForeground(Color.CYAN);
        JRadioButton sumButton = new JRadioButton("+");
        JRadioButton diffButton = new JRadioButton("-");
        JRadioButton productButton = new JRadioButton("x");
        JRadioButton quotientButton = new JRadioButton("/");
        ButtonGroup group = new ButtonGroup();
        group.add(sumButton);
        group.add(diffButton);
        group.add(productButton);
        group.add(quotientButton);
        operationPanel.add(label3);
        operationPanel.add(sumButton);
        operationPanel.add(diffButton);
        operationPanel.add(productButton);
        operationPanel.add(quotientButton);

        // Panel nhập đáp số và kết quả
        JPanel answerResultPanel = new JPanel(new GridLayout(2, 2, 5, 5));
        JLabel answerLabel = new JLabel("Bé nhập đáp số: ");
        JTextField answerField = new JTextField();
        answerLabel.setForeground(Color.YELLOW);
        JLabel resultLabel = new JLabel("Kết quả: ");
        JTextField resultField = new JTextField();
        resultLabel.setForeground(Color.YELLOW);
        resultField.setEditable(false);
        answerResultPanel.add(answerLabel);
        answerResultPanel.add(answerField);
        answerResultPanel.add(resultLabel);
        answerResultPanel.add(resultField);

        // Panel nút chức năng
        JPanel buttonPanel = new JPanel(new GridLayout(1, 3, 5, 5));
        JButton checkButton = new JButton("Kiểm tra");
        JButton clearButton = new JButton("Xóa");
        JButton closeButton = new JButton("Đóng");
        buttonPanel.add(checkButton);
        buttonPanel.add(clearButton);
        buttonPanel.add(closeButton);

        // Xử lý sự kiện nút kiểm tra
        checkButton.addActionListener(e -> {
            try {
                int num1 = Integer.parseInt(text1.getText());
                int num2 = Integer.parseInt(text2.getText());
                double correctAnswer = 0;
                if (sumButton.isSelected()) {
                    correctAnswer = num1 + num2;
                } else if (diffButton.isSelected()) {
                    correctAnswer = num1 - num2;
                } else if (productButton.isSelected()) {
                    correctAnswer = num1 * num2;
                } else if (quotientButton.isSelected()) {
                    if (num2 != 0) {
                        correctAnswer = (double) num1 / num2;
                    } else {
                        resultField.setText("Lỗi: Không thể chia cho 0!");
                        resultField.setForeground(Color.RED);
                        return;
                    }
                }
                double userAnswer = Double.parseDouble(answerField.getText());
                if (Math.abs(userAnswer - correctAnswer) < 0.0001) {
                    resultField.setText(correctAnswer + " - Bé giỏi lắm!");
                    resultField.setForeground(Color.GREEN);
                } else {
                    resultField.setText(correctAnswer + " - Sai rồi bé! Tính lại nhé");
                    resultField.setForeground(Color.RED);
                }
            } catch (NumberFormatException ex) {
                JOptionPane.showMessageDialog(frame, "Vui lòng nhập số hợp lệ!", "Lỗi", JOptionPane.ERROR_MESSAGE);
            }
        });

        // Xử lý sự kiện nút xóa
        clearButton.addActionListener(e -> {
            text1.setText("");
            text2.setText("");
            answerField.setText("");
            resultField.setText("");
            resultField.setForeground(Color.BLACK);
            group.clearSelection();
            sumButton.setSelected(true);
        });

        // Xử lý sự kiện nút đóng
        closeButton.addActionListener(e -> frame.dispose());

        // Thêm tất cả các panel vào frame
        frame.add(titlePanel);
        frame.add(inputPanel);
        frame.add(operationPanel);
        frame.add(answerResultPanel);
        frame.add(buttonPanel);

        frame.setVisible(true);
    }
}
