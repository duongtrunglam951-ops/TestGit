
import javax.swing.*;
import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

public class MathOperationsGUI {
    public static void main(String[] args) {
        JFrame frame = new JFrame("Bài tập số học");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setSize(400, 300);
        frame.setLayout(new GridLayout(7, 2));
        frame.getContentPane().setBackground(Color.LIGHT_GRAY);

        JLabel label1 = new JLabel("Nhập số thứ nhất: ");
        JTextField text1 = new JTextField();
        JLabel label2 = new JLabel("Nhập số thứ hai: ");
        JTextField text2 = new JTextField();
        JLabel label3 = new JLabel("Kết quả: ");
        JTextField text3 = new JTextField();
        text3.setEditable(false);

        JButton sumButton = new JButton("Tổng");
        JButton diffButton = new JButton("Hiệu");
        JButton productButton = new JButton("Tích");
        JButton quotientButton = new JButton("Thương");

        sumButton.setBackground(Color.CYAN);
        sumButton.setForeground(Color.red);
        diffButton.setBackground(Color.CYAN);
        diffButton.setForeground(Color.green);
        productButton.setBackground(Color.CYAN);
        quotientButton.setBackground(Color.CYAN);

        sumButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                try {
                    int num1 = Integer.parseInt(text1.getText());
                    int num2 = Integer.parseInt(text2.getText());
                    text3.setText(String.valueOf(num1 + num2));
                    text3.setForeground(Color.RED);
                } catch (NumberFormatException ex) {
                    JOptionPane.showMessageDialog(frame, "Vui lòng nhập số nguyên hợp lệ!", "Lỗi", JOptionPane.ERROR_MESSAGE);
                }
            }
        });

        diffButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                try {
                    int num1 = Integer.parseInt(text1.getText());
                    int num2 = Integer.parseInt(text2.getText());
                    text3.setText(String.valueOf(num1 - num2));
                    text3.setForeground(Color.BLUE);
                } catch (NumberFormatException ex) {
                    JOptionPane.showMessageDialog(frame, "Vui lòng nhập số nguyên hợp lệ!", "Lỗi", JOptionPane.ERROR_MESSAGE);
                }
            }
        });

        productButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                try {
                    int num1 = Integer.parseInt(text1.getText());
                    int num2 = Integer.parseInt(text2.getText());
                    text3.setText(String.valueOf(num1 * num2));
                    text3.setForeground(Color.GREEN);
                } catch (NumberFormatException ex) {
                    JOptionPane.showMessageDialog(frame, "Vui lòng nhập số nguyên hợp lệ!", "Lỗi", JOptionPane.ERROR_MESSAGE);
                }
            }
        });

        quotientButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                try {
                    int num1 = Integer.parseInt(text1.getText());
                    int num2 = Integer.parseInt(text2.getText());
                    if (num2 != 0) {
                        text3.setText(String.valueOf((double) num1 / num2));
                        text3.setForeground(Color.MAGENTA);
                    } else {
                        text3.setText("Không thể chia cho 0");
                        text3.setForeground(Color.BLACK);
                    }
                } catch (NumberFormatException ex) {
                    JOptionPane.showMessageDialog(frame, "Vui lòng nhập số nguyên hợp lệ!", "Lỗi", JOptionPane.ERROR_MESSAGE);
                }
            }
        });

        frame.add(label1);
        frame.add(text1);
        frame.add(label2);
        frame.add(text2);
        frame.add(sumButton);
        frame.add(diffButton);
        frame.add(productButton);
        frame.add(quotientButton);
        frame.add(label3);
        frame.add(text3);
        
        frame.setVisible(true);
    }
}
