import javax.swing.*;
import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import java.util.ArrayList;

public class StudentForm extends JFrame {
    private JTextField txtStudentID, txtStudentName;
    private JRadioButton rbMale, rbFemale;
    private JCheckBox cbIT, cbBusiness, cbEngineering;
    private JList<String> listHobbies;
    private JButton btnAdd, btnUpdate, btnDelete, btnExport;
    private JTextArea txtOutput;
    private ArrayList<String> studentList;

    public StudentForm() {
        setTitle("Sinh Viên");
        setSize(600, 600);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setLayout(new BorderLayout(10, 10));
        studentList = new ArrayList<>();
        
        JPanel panelMain = new JPanel();
        panelMain.setLayout(new BoxLayout(panelMain, BoxLayout.Y_AXIS));
        
        // Input Panel
        JPanel panelInput = new JPanel(new GridLayout(2, 2, 5, 5));
        panelInput.setBackground(Color.RED);
        panelInput.add(new JLabel("Mã sinh viên:"));
        txtStudentID = new JTextField();
        panelInput.add(txtStudentID);
        panelInput.add(new JLabel("Họ tên sinh viên:"));
        txtStudentName = new JTextField();
        panelInput.add(txtStudentName);
        panelMain.add(panelInput);
        
        // Gender Panel
        JPanel panelGender = new JPanel();
        panelGender.setBackground(Color.PINK);
        panelGender.setBorder(BorderFactory.createTitledBorder("Giới tính"));
        rbMale = new JRadioButton("Nam");
        rbFemale = new JRadioButton("Nữ");
        ButtonGroup bg = new ButtonGroup();
        bg.add(rbMale);
        bg.add(rbFemale);
        panelGender.add(rbMale);
        panelGender.add(rbFemale);
        panelMain.add(panelGender);
        
        // Majors Panel
        JPanel panelMajors = new JPanel();
        panelMajors.setLayout(new GridLayout(4, 1));
        panelMajors.setBackground(Color.CYAN);
        panelMajors.setBorder(BorderFactory.createTitledBorder("Chuyên ngành"));
        cbIT = new JCheckBox("Công nghệ thông tin");
        cbIT.setForeground(Color.ORANGE);
        cbBusiness = new JCheckBox("Quản Trị kinh doanh");
        cbBusiness.setForeground(Color.GREEN);
        cbEngineering = new JCheckBox("Kỹ thuật");
        cbEngineering.setForeground(Color.PINK);
        panelMajors.add(cbIT);
        panelMajors.add(cbBusiness);
        panelMajors.add(cbEngineering);
        panelMain.add(panelMajors);
        
        // Hobbies Panel
        JPanel panelHobbies = new JPanel();
        panelHobbies.setBackground(Color.YELLOW);
        panelHobbies.setBorder(BorderFactory.createTitledBorder("Sở thích"));
        String[] hobbies = {"Bóng đá","Bóng ném","Bóng rổ","Bóng chuyền","Âm nhạc","Game MOBA","Game FPS", "Bơi lội"};
        listHobbies = new JList<>(hobbies);
        panelHobbies.add(new JScrollPane(listHobbies));
        panelMain.add(panelHobbies);
        
        // Buttons Panel
        JPanel panelButtons = new JPanel(new FlowLayout());
        panelButtons.setBackground(Color.ORANGE);
        panelButtons.setBorder(BorderFactory.createTitledBorder("Chức năng"));
        btnAdd = new JButton("Thêm");
        btnUpdate = new JButton("Cập nhật");
        btnDelete = new JButton("Xóa");
        btnExport = new JButton("Xuất");
        panelButtons.add(btnAdd);
        panelButtons.add(btnUpdate);
        panelButtons.add(btnDelete);
        panelButtons.add(btnExport);
        panelMain.add(panelButtons);
        
        add(panelMain, BorderLayout.CENTER);
        
        // Output Panel
        JPanel panelOutput = new JPanel(new BorderLayout());
        panelOutput.setBackground(Color.WHITE);
        panelOutput.setBorder(BorderFactory.createTitledBorder("Thông tin xuất"));
        txtOutput = new JTextArea(10, 40);
        txtOutput.setEditable(false);
        panelOutput.add(new JScrollPane(txtOutput), BorderLayout.CENTER);
        add(panelOutput, BorderLayout.SOUTH);
        
        btnAdd.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                String output = "Mã sinh viên: " + txtStudentID.getText() + "\n";
                output += "Họ tên: " + txtStudentName.getText() + "\n";
                output += "Giới tính: " + (rbMale.isSelected() ? "Nam" : rbFemale.isSelected() ? "Nữ" : "") + "\n";
                output += "Chuyên ngành: ";
                if (cbIT.isSelected()) output += "Công nghệ thông tin, ";
                if (cbBusiness.isSelected()) output += "Quản trị kinh doanh, ";
                if (cbEngineering.isSelected()) output += "Kỹ thuật";
                output += "\nSở thích: " + listHobbies.getSelectedValue() + "\n--------------------\n";
                studentList.add(output);
            }
        });
        
        btnExport.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                txtOutput.setText(String.join("\n", studentList));
            }
        });
        
        setVisible(true);
    }

    public static void main(String[] args) {
        new StudentForm();
    }
}
