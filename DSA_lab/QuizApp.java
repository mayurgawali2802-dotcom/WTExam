public import javax.swing.*;
import java.awt.event.*;

public class QuizApp extends JFrame implements ActionListener {

    JLabel question;
    JRadioButton opt1, opt2, opt3, opt4;
    JButton next, submit;
    ButtonGroup options;

    int questionIndex = 0;
    int score = 0;

    String questions[][] = {
            {"Which language is used for Android development?", "Java", "Python", "C++", "Swift"},
            {"Which company developed Java?", "Microsoft", "Sun Microsystems", "Google", "Apple"},
            {"Which keyword is used to inherit a class in Java?", "this", "super", "extends", "implements"},
            {"Which method is the entry point of Java program?", "start()", "main()", "run()", "init()"},
            {"Which symbol is used for comments in Java?", "//", "##", "<!-- -->", "**"}
    };

    int answers[] = {0, 1, 2, 1, 0};

    QuizApp() {

        setTitle("Quiz Application");
        setSize(500,300);
        setLayout(null);

        question = new JLabel();
        question.setBounds(50,30,400,30);
        add(question);

        opt1 = new JRadioButton();
        opt1.setBounds(50,70,200,30);

        opt2 = new JRadioButton();
        opt2.setBounds(50,100,200,30);

        opt3 = new JRadioButton();
        opt3.setBounds(50,130,200,30);

        opt4 = new JRadioButton();
        opt4.setBounds(50,160,200,30);

        options = new ButtonGroup();
        options.add(opt1);
        options.add(opt2);
        options.add(opt3);
        options.add(opt4);

        add(opt1);
        add(opt2);
        add(opt3);
        add(opt4);

        next = new JButton("Next");
        next.setBounds(100,200,100,30);
        next.addActionListener(this);
        add(next);

        submit = new JButton("Submit");
        submit.setBounds(250,200,100,30);
        submit.addActionListener(this);
        add(submit);

        loadQuestion();

        setVisible(true);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
    }

    void loadQuestion() {

        question.setText((questionIndex+1) + ". " + questions[questionIndex][0]);

        opt1.setText(questions[questionIndex][1]);
        opt2.setText(questions[questionIndex][2]);
        opt3.setText(questions[questionIndex][3]);
        opt4.setText(questions[questionIndex][4]);

        options.clearSelection();
    }

    public void actionPerformed(ActionEvent e) {

        int selected = -1;

        if(opt1.isSelected()) selected = 0;
        if(opt2.isSelected()) selected = 1;
        if(opt3.isSelected()) selected = 2;
        if(opt4.isSelected()) selected = 3;

        if(selected == answers[questionIndex]) {
            score++;
        }

        if(e.getSource()==next) {

            questionIndex++;

            if(questionIndex < questions.length) {
                loadQuestion();
            }
        }

        if(e.getSource()==submit) {

            JOptionPane.showMessageDialog(this,
                    "Your Score: " + score + "/" + questions.length);
        }
    }

    public static void main(String[] args) {
        new QuizApp();
    }
} {
    
}
