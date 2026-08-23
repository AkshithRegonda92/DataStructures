import java.util.ArrayList;
import java.util.HashMap;
class Movie {
    private int movieId;
    private String name;
    private String actor;
    private String actress;
    private String director;
    private String movieType;
    private ArrayList<Theater> theaters;

    Movie(int movieId, String name, String actor, String actress,
          String director, String movieType) {
        this.movieId = movieId;
        this.name = name;
        this.actor = actor;
        this.actress = actress;
        this.director = director;
        this.movieType = movieType;
        theaters = new ArrayList<>();
    }

    void addTheater(Theater t) {
        theaters.add(t);
    }

    void displayMovie() {
        System.out.println("\nMovie ID : " + movieId);
        System.out.println("Name : " + name);
        System.out.println("Actor : " + actor);
        System.out.println("Actress : " + actress);
        System.out.println("Director : " + director);
        System.out.println("Type : " + movieType);

        System.out.println("\nRunning in:");
        for (Theater t : theaters)
            System.out.println("- " + t.getTheaterName());
    }

    String getName() {
        return name;
    }
}


// 



class Theater {
    private int regId;
    private String theaterName;
    private String category;
    private HashMap<String, Integer> maxSeats;
    private HashMap<String, Integer> occupiedSeats;
    private String review;
    private double rating;

    Theater(int regId, String theaterName, String category,
             String review, double rating) {

        this.regId = regId;
        this.theaterName = theaterName;
        this.category = category;
        this.review = review;
        this.rating = rating;

        maxSeats = new HashMap<>();
        occupiedSeats = new HashMap<>();
    }

    void addSeatType(String type, int seats) {
        maxSeats.put(type, seats);
        occupiedSeats.put(type, 0);
    }

    void checkAvailability(String type) {
        int available = maxSeats.get(type) - occupiedSeats.get(type);
        System.out.println(type + " Available: " + available);
    }

    void bookSeat(String type, int count) {
        int occupied = occupiedSeats.get(type);
        int max = maxSeats.get(type);

        if (occupied + count <= max) {
            occupiedSeats.put(type, occupied + count);
            System.out.println("Booking Successful");
        } else {
            System.out.println("Booking Failed (Seats not available)");
        }
    }

    void cancelSeat(String type, int count) {
        int occupied = occupiedSeats.get(type);

        if (occupied >= count) {
            occupiedSeats.put(type, occupied - count);
            System.out.println("Cancellation Successful");
        } else {
            System.out.println("Invalid Cancellation");
        }
    }

    String getTheaterName() {
        return theaterName;
    }


}


//

public class Main {

    
    public static void main(String[] args) {

        Theater t1 = new Theater(101, "PVR", "Multiplex", "Excellent", 4.8);
        t1.addSeatType("VIP", 20);
        t1.addSeatType("Regular", 80);

        Theater t2 = new Theater(102, "BHAVANI", "Single Screen", "Excellent", 4.8);
        t2.addSeatType("VIP", 20);
        t2.addSeatType("Regular", 80);

        Movie m1 = new Movie(1, "Kalki",
                "Prabhas", "Deepika",
                "Nag Ashwin", "Sci-Fi");

       // Main.displayMenu();

        m1.addTheater(t1);
        m1.addTheater(t2);

        // Search Movie
        m1.displayMovie();

        // Availability
        t1.checkAvailability("Regular");

        // Book
        t1.bookSeat("Regular", 40);
        t1.bookSeat("VIP", 10);
        t1.bookSeat("Regular", 2);

        // Cancel
        t1.cancelSeat("Regular", 2);
        t1.cancelSeat("VIP", 1);

        // Check Again
        t1.checkAvailability("Regular");
        t1.checkAvailability("VIP");



        t2.checkAvailability("Regular");
        t2.bookSeat("Regular",10);
        t2.cancelSeat("Regular", 5);
        t2.checkAvailability("Regular");
    }
}