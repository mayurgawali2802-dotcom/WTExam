import java.util.Scanner;

class Complex {
    private double real;
    private double imag;

    // Default constructor
    Complex() {
        this.real = 0;
        this.imag = 0;
    }

    // Parameterized constructor
    Complex(double real, double imag) {
        this.real = real;
        this.imag = imag;
    }

    // Addition
    Complex add(Complex c) {
        return new Complex(this.real + c.real, this.imag + c.imag);
    }

    // Subtraction
    Complex sub(Complex c) {
        return new Complex(this.real - c.real, this.imag - c.imag);
    }

    // Multiplication
    Complex multiply(Complex c) {
        double realPart = this.real * c.real - this.imag * c.imag;
        double imagPart = this.real * c.imag + this.imag * c.real;
        return new Complex(realPart, imagPart);
    }

    // (Optional) Division
    Complex divide(Complex c) {
        double denom = c.real * c.real + c.imag * c.imag;
        double realPart = (this.real * c.real + this.imag * c.imag) / denom;
        double imagPart = (this.imag * c.real - this.real * c.imag) / denom;
        return new Complex(realPart, imagPart);
    }

    // Display method
    void display() {
        if (imag >= 0)
            System.out.println(real + " + " + imag + "i");
        else
            System.out.println(real + " - " + (-imag) + "i");
    }
}

class ComplexDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        // Input first complex number
        System.out.println("Enter the first complex number (real and imaginary):");
        double r1 = sc.nextDouble();
        double i1 = sc.nextDouble();

        // Input second complex number
        System.out.println("Enter the second complex number (real and imaginary):");
        double r2 = sc.nextDouble();
        double i2 = sc.nextDouble();

        Complex c1 = new Complex(r1, i1);
        Complex c2 = new Complex(r2, i2);

        // Operations
        Complex sum = c1.add(c2);
        Complex diff = c1.sub(c2);
        Complex product = c1.multiply(c2);
        Complex quotient = c1.divide(c2); // optional

        // Output
        System.out.println("\nResults:");

        System.out.print("Addition: ");
        sum.display();

        System.out.print("Subtraction: ");
        diff.display();

        System.out.print("Multiplication: ");
        product.display();

        System.out.print("Division: ");
        quotient.display();

        sc.close();
    }
}