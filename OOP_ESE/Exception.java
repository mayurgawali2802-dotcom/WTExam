import java.util.*;
class Exception{
	public static void main(String args []){
        Scanner sc = new Scanner (System.in);
    
        
        try{

            System.out.println("Enter the first Number:");
            double num1 = Double.parseDouble(sc.nextLine());

            System.out.println("Enter second Number:");
            double num2 = Double.parseDouble(sc.nextLine());

            double result = num1/num2;
            System.out.println("Result:"+ result);

        }

        catch(ArithmeticException e){
            System.out.println("Error: Not valid Input is there");
        }

        catch(NumberFormatException e){
            System.out.println("Error: Not valid Input is there");
        }

        finally{
            sc.close();
        }

    }
}