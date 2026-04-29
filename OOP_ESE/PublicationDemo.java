class Publication {
    String title;
    int copies;
    int price;

    // Constructor
    Publication(String title, int copies, int price) {
        this.title = title;
        this.copies = copies;
        this.price = price;
    }

    // Method to calculate total sale
    void saleCopy() {
        System.out.println(title + " Total sale Rs: " + (price * copies));
    }
}

class BookDetails extends Publication {
    String author;
    int qty;

    // Constructor
    BookDetails(String title, int copies, int price, String author, int qty) {
        super(title, copies, price);
        this.author = author;
        this.qty = qty;
    }

    // Method to display ordered books
    void ordered() {
        System.out.println("Books ordered: " + qty);
    }
}

class Magazine extends Publication {
    int currIssue;

    // Constructor
    Magazine(String title, int copies, int price, int currIssue) {
        super(title, copies, price);
        this.currIssue = currIssue;
    }

    // Method to display issued magazines
    void issue() {
        System.out.println("Magazines issued: " + currIssue);
    }
}

public class PublicationDemo {
    public static void main(String[] args) {

        BookDetails b = new BookDetails("Java Programming", 5, 100, "Robert", 3);
        Magazine m = new Magazine("Nightmare", 6, 120, 10);

        b.ordered();
        m.issue();

        b.saleCopy();
        m.saleCopy();
    }
}