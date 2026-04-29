class Employee {
    String empName, empId, address, mailId;
    long mobileNo;
    Employee(String empName, String empId, String address, String mailId, long mobileNo) {
    this.empName = empName;
    this.empId = empId;
    this.address = address;
    this.mailId = mailId;
    this.mobileNo = mobileNo;
 }
 void displayDetails() {
    System.out.println("Employee ID: " + empId);
    System.out.println("Employee Name: " + empName);
    System.out.println("Address: " + address);
    System.out.println("Mail ID: " + mailId);
    System.out.println("Mobile No: " + mobileNo);
 }
}
class Programmer extends Employee {
 double basicPay;
 Programmer(String empName, String empId, String address, String mailId, long 
 mobileNo, double basicPay) {
 super(empName, empId, address, mailId, mobileNo);
 this.basicPay = basicPay;
 }
 void generatePaySlip() {
 double da = 0.97 * basicPay;
 double hra = 0.10 * basicPay;
 double pf = 0.12 * basicPay;
 double staffClubFund = 0.001 * basicPay;
 double grossSalary = basicPay + da + hra;
 double netSalary = grossSalary - pf - staffClubFund;
 
 displayDetails(){

    
 }