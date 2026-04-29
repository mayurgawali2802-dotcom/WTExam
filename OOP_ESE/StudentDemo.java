import java.util.Scanner;
class Student {
	private int rollNo;
	private String Name;
	private int age;
	private String Department;
	private double marks;

public void acceptData(Scanner sc){
	System.out.println("Enter Roll No:");
	rollNo=sc.nextInt();
	sc.nextLine(); //consume newline
	System.out.println("Enter Name: ");
	Name=sc.nextLine();
	System.out.println("Enter age:");
	age=sc.nextInt();
	sc.nextLine();
	System.out.println("Enter Department Name:");
	Department=sc.nextLine();
	System.out.println("Enter Marks:");
	marks=sc.nextDouble();
	}
// Method to display
public void display(){
	System.out.println("Roll No:"+ rollNo);
	System.out.println("Name:"+ Name);
	System.out.println("Age:"+ age);
	System.out.println("Deparment:"+ Department);
	System.out.println("Marks:"+ marks);
	}
}
public class StudentDemo{
	public static void main (String[] args){
	Scanner sc=new Scanner(System.in);
	Student[] students=new Student[5];
    
//Accept the details of the students
	for (int i=0;i<5;i++){
		students[i]=new Student();
		System.out.println("Enter Details of Student :"+ (i+1));
		students[i].acceptData(sc);
	}
//Display the details of Students
	System.out.println("Student Details");
	for(int i=0;i<5;i++){
	System.out.println("Student:"+(i+1));
	students[i].display();
	}
sc.close();
	}  
}
