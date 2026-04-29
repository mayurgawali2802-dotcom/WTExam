class Shape {

    void display() {
        System.out.println("This is Shape class");
    }
}

// Child class 1
class Circle extends Shape {

    void area() {
        double r = 5;
        double area = 3.14 * r * r;
        System.out.println("Area of Circle: " + area);
    }
}

// Child class 2
class Rectangle extends Shape {

    void area() {
        int l = 4, b = 6;
        int area = l * b;
        System.out.println("Area of Rectangle: " + area);
    }
}

class HierarchicalDemo {

    public static void main(String args[]) {

        Circle c = new Circle();
        c.display();   // inherited from Shape
        c.area();

        Rectangle r = new Rectangle();
        r.display();   // inherited from Shape
        r.area();
    }
}