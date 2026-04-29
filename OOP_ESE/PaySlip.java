class Employee{
	String Name,ID,Address,mailID;
	long Mobile;
	Employee(String Name,String ID,String Address,String mailID,long Mobile){
	this.Name=Name;
	this.ID=ID;
	this.Address=Address;
	this.mailID=mailID;
	this.Mobile=Mobile;
	}
	void displayDetails(){
	System.out.println("Employee Name:"+Name);
	System.out.println("Employee ID:"+ID);
	System.out.println("Employee Address:"+Address);
	System.out.println("Employee mailID:"+mailID);
	System.out.println("Employee Mobile:"+Mobile);
	}
	}
class Programmer extends Employee{
	double basicpay;
	Programmer(String Name,String ID,String Address,String mailID,long Mobile,double basicpay){
	super(Name,ID,Address,mailID,Mobile);
	this.basicpay=basicpay;
	}
 	void generatePaySlip(){
	double da=0.97*basicpay;
	double hra=0.10*basicpay;
	double pf=0.12*basicpay;
	double staffClubfund=0.001*basicpay;
	double grossSalary=basicpay+da+hra;
	double netSalary=grossSalary-pf-staffClubfund;
	displayDetails();
	System.out.println("Employee Basic Pay:"+basicpay);
	System.out.println("Employee Gross Salary:"+grossSalary);
	System.out.println("Employee Net Salary:"+netSalary);
	
	}
	}
class AssistentProfessor extends Programmer{
	AssistentProfessor(String Name,String ID,String Address,String mailID,long Mobile,double basicpay){
	super(Name,ID,Address,mailID,Mobile,basicpay);
	}
	}
class AssociateProfessor extends Programmer{
	AssociateProfessor(String Name,String ID,String Address,String mailID,long Mobile,double basicpay){
	super(Name,ID,Address,mailID,Mobile,basicpay);
	}
	}
class Professor extends Programmer{
	Professor(String Name,String ID,String Address,String mailID,long Mobile,double basicpay){
	super(Name,ID,Address,mailID,Mobile,basicpay);
	}
	}
public class PaySlip{
	public static void main(String[] args) {
	 Programmer prog = new Programmer("John Doe", "P101", "123 Street","john.doe@mail.com", 9876543210L, 50000);
 	 prog.generatePaySlip();
  	 AssistentProfessor ap = new AssistentProfessor("Jane Smith", "AP102", "456 Lane","jane.smith@mail.com", 9876543221L, 60000);
	 ap.generatePaySlip();
 	 AssociateProfessor aap = new AssociateProfessor("Emily White", "AAP103", "789Blvd", "emily.white@mail.com", 9876543232L, 70000);
 	 aap.generatePaySlip();
 	 Professor prof = new Professor("Michael Brown", "PR104", "101 Hwy","michael.brown@mail.com", 9876543243L, 80000);
	 prof.generatePaySlip();
	}
	}
