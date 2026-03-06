#include <iostream>   // Include the library that lets us print to the screen and read input (cout, cin)
#include <string>     // Include the library that lets us use text strings (std::string)
using namespace std;  // So we don't have to write std:: before cout, string, etc.

// Define how many rows and columns the airplane has.
// These are fixed numbers used later to create seat lists.
const int ROWS = 12;  // Number of seat rows in the plane
const int COLS = 7;   // Number of seats per row (columns)

// Two 2D arrays (tables) to store passenger names and booking IDs for each seat.
// Indexing is [row][column]. Initially all entries are empty strings.
string passengerNames[ROWS][COLS]; // Stores the passenger name for each seat
string bookingIDs[ROWS][COLS];     // Stores the booking ID for each seat

// A number that will be used to make unique booking IDs like BK1001, BK1002...
int bookingCounter = 1000; // Start value for booking IDs

// Define a small structure to hold basic flight information (departure, destination, time).
struct Flight {
    string departure;   // From where the plane leaves
    string destination; // Where the plane goes
    string time;        // Time of the flight (text)
};

// Create a list of 6 flights with departure, destination and time filled in
Flight flights[6] = {
    {"Karachi", "Islamabad", "08:00 AM"},
    {"Lahore", "Dubai", "09:30 AM"},
    {"Islamabad", "Karachi", "02:00 PM"},
    {"Karachi", "Lahore", "06:00 AM"},
    {"Islamabad", "Dubai", "01:00 PM"},
    {"Lahore", "Karachi", "05:00 PM"}
};

// Function: countSeats
// Purpose: Count how many free (available) seats are in rows from startRow to endRow-1.
// Seats[][] is a 2D array where 0 means free and 1 means booked.
int countSeats(int Seats[][COLS], int startRow, int endRow) {
    int available = 0;                 // Start with zero available seats
    for (int i = startRow; i < endRow; i++)    // For each row in the requested range
        for (int j = 0; j < COLS; j++)         // For each column (seat) in that row
            if (Seats[i][j] == 0)              // If seat is 0 (free)
                available++;                  // Increase the available count
    return available;                          // Return total free seats found
}

// Function: generateBookingID
// Purpose: Create a unique booking ID string (like "BK1001") each time it's called.
string generateBookingID() {
    bookingCounter++;              // Increase the counter so each ID is unique
    int temp = bookingCounter;     // Work with a temporary copy of the number
    string numStr = "";            // This will build the number part as text

    // Convert the number into text, digit by digit (manual method).
    while(temp > 0) {
        char digit = (temp % 10) + '0'; // Get last digit and convert to character
        numStr = digit + numStr;        // Put that digit in front of the string
        temp = temp / 10;               // Remove last digit from number
    }
    return "BK" + numStr;  // Return booking ID with "BK" prefix (e.g., "BK1001")
}

// Function: bookSeats
// Purpose: Reserve seats for a passenger in a class range (startRow..endRow-1).
// Returns true if booking succeeded, false otherwise.
// Parameters explained:
// - Seats: the 2D seat array (0 free, 1 booked)
// - startRow, endRow: rows to search/book (endRow is exclusive)
// - noOfSeats: how many seats to book
// - passenger: passenger name to store
// - farePerSeat: price per seat
// - flightChoice: which flight (index into flights array)
// - className: text label for class ("First Class", etc.)
bool bookSeats(int Seats[][COLS], int startRow, int endRow, int noOfSeats, string passenger, int farePerSeat, int flightChoice, string className) {

    if(noOfSeats <= 0) {                // If user asked for 0 or negative seats
        cout << "Invalid number of seats.\n";
        return false;                   // Fail the booking
    }

    // Check if enough seats are free in the requested rows
    if(countSeats(Seats, startRow, endRow) < noOfSeats) {
        cout << "Not enough seats available.\n";
        return false;                   // Fail if not enough seats
    }

    string bookingID = generateBookingID();     // Make a booking ID
    int totalFare = farePerSeat * noOfSeats;   // Calculate total price

    // Reserve seats: loop rows and columns and fill seats until noOfSeats becomes 0
    for(int i = startRow; i < endRow; i++) {
        for(int j = 0; j < COLS && noOfSeats > 0; j++) { // stop if noOfSeats is 0
            if(Seats[i][j] == 0) {           // If seat is free
                Seats[i][j] = 1;             // Mark seat as booked (1)
                passengerNames[i][j] = passenger; // Save passenger name in that seat
                bookingIDs[i][j] = bookingID;     // Save booking ID in that seat
                noOfSeats--;               // One less seat left to allocate
            }
        }
    }

    // Print a simple ticket receipt to the screen with booking details
    cout << "\n-----------------------------\n";
    cout << "       TICKET RECEIPT\n";
    cout << "Passenger: " << passenger << endl;                         // Name
    cout << "Booking ID: " << bookingID << endl;                      // Booking ID
    cout << "Class: " << className << endl;                           // Class name
    cout << "Fare per seat: " << farePerSeat << " PKR" << endl;       // Price per seat
    cout << "Total Fare: " << totalFare << " PKR" << endl;            // Total cost
    cout << "Departure: " << flights[flightChoice].departure << endl; // Flight departure city
    cout << "Destination: " << flights[flightChoice].destination << endl; // Destination city
    cout << "Time: " << flights[flightChoice].time << endl;           // Flight time
    cout << "-----------------------------\n";

    return true;    // Booking succeeded
}

// Function: cancelBooking
// Purpose: Find every seat that has the given booking ID and free it up (cancel).
void cancelBooking(int Seats[][COLS], string id) {
    bool found = false;                  // Track whether any matching ID was found

    // Search all seats
    for(int i = 0; i < ROWS; i++)
        for(int j = 0; j < COLS; j++)
            if(bookingIDs[i][j] == id) { // If booking ID matches the one to cancel
                Seats[i][j] = 0;         // Mark seat as free again
                passengerNames[i][j] = ""; // Remove passenger name
                bookingIDs[i][j] = "";     // Remove booking ID
                found = true;            // Remember that we found and cancelled something
            }

    if(found)
        cout << "Booking cancelled.\n";  // Inform user of success
    else
        cout << "Booking ID not found.\n"; // Inform user if nothing was found with that ID
}

// Function: viewRemainingSeats
// Purpose: Show how many seats are free in each class zone.
void viewRemainingSeats(int Seats[][COLS]) {
    cout << "\nRemaining Seats:\n";
    cout << "First Class: " << countSeats(Seats, 0, 2) << endl;      // Rows 0-1
    cout << "Business Class: " << countSeats(Seats, 2, 4) << endl;   // Rows 2-3
    cout << "Economy Class: " << countSeats(Seats, 4, ROWS) << endl; // Rows 4-11
}

// Function: viewSeatingPlan
// Purpose: Print the whole seat map showing 0 for free, 1 for booked.
void viewSeatingPlan(int Seats[][COLS]) {
    cout << "\nSeating Plan (0=Available, 1=Booked)\n";
    for(int i = 0; i < ROWS; i++) {            // For each row
        cout << "Row " << i+1 << ": ";        // Print human-friendly row number (1..12)
        for(int j = 0; j < COLS; j++)         // For each seat in the row
            cout << Seats[i][j] << " ";       // Print 0 or 1 and a space
        cout << endl;                         // New line at the end of the row
    }
}

// Function: getFare
// Purpose: Show fixed fares for each class (hard-coded values)
void getFare() {
    cout << "\nFares:\n";
    cout << "First Class: Rs. 18000\n";
    cout << "Business Class: Rs. 14000\n";
    cout << "Economy Class: Rs. 10000\n";
}

// Function: displayFlights
// Purpose: Print the list of flights stored in the flights[] array with numbering
void displayFlights() {
    cout << "\nAvailable Flights:\n";
    for(int i = 0; i < 6; i++) { // There are exactly 6 flights in our flights array
        cout << i+1 << ". " << flights[i].departure 
             << " -> " << flights[i].destination 
             << " | Time: " << flights[i].time << endl;
    }
}

// Main program: the entry point where the program starts running
int main() {
    int Seats[ROWS][COLS] = {0}; // Create seat map and set every element to 0 (all free)
    int choice, noOfSeats, flightChoice; // Variables to store menu choice and inputs
    string passenger, cancelID;          // Variables for passenger name and cancel ID

    // A repeat loop that shows a menu and does actions until the user chooses to exit
    do {
        // Print the menu options
        cout << "\n------------------------------\n";
        cout << "Airplane Reservation System\n";
        cout << "------------------------------\n";
        cout << "1. Book First Class\n";
        cout << "2. Book Business Class\n";
        cout << "3. Book Economy Class\n";
        cout << "4. View Seating Plan\n";
        cout << "5. View Fares\n";
        cout << "6. View Remaining Seats\n";
        cout << "7. Cancel Booking\n";
        cout << "8. View Available Flights\n";
        cout << "9. Exit\n";
        cout << "Enter choice: ";
        cin >> choice; // Read the user's menu choice (a number)

        // Decide what to do based on user's choice
        switch(choice) {

            // If user chooses to book (choices 1,2 or 3)
            case 1:
            case 2:
            case 3:
                displayFlights();                // Show the list of flights so user can pick one
                cout << "Select Flight (1-6): ";
                cin >> flightChoice;             // Read which flight (1-6)
                flightChoice--;                  // Convert to 0-based index (0-5)

                cout << "Enter passenger name (no spaces): ";
                cin >> passenger;                // Read passenger name (no spaces allowed here)
                cout << "Enter number of seats: ";
                cin >> noOfSeats;                // Read how many seats to reserve

                // Call booking with correct rows and fare for each class
                if(choice == 1) // First Class: rows 0 and 1
                    bookSeats(Seats, 0, 2, noOfSeats, passenger, 18000, flightChoice, "First Class");
                else if(choice == 2) // Business Class: rows 2 and 3
                    bookSeats(Seats, 2, 4, noOfSeats, passenger, 14000, flightChoice, "Business Class");
                else // Economy Class: rows 4 through ROWS-1
                    bookSeats(Seats, 4, ROWS, noOfSeats, passenger, 10000, flightChoice, "Economy Class");
                break; // Done with booking case

            case 4: // Show seating plan
                viewSeatingPlan(Seats);
                break;

            case 5: // Show fares
                getFare();
                break;

            case 6: // Show remaining seats for each class
                viewRemainingSeats(Seats);
                break;

            case 7: // Cancel booking by ID
                cout << "Enter Booking ID to cancel: ";
                cin >> cancelID;          // Read booking ID to cancel (e.g., BK1001)
                cancelBooking(Seats, cancelID);
                break;

            case 8: // Display flights again
                displayFlights();
                break;

            case 9: // Exit the program
                cout << "Thank You for using Our Airplane Reservation System...\n";
                break;

            default: // Any other number that isn't 1..9
                cout << "Invalid choice.\n";
        }

    } while(choice != 9); // Keep repeating until user enters 9 (Exit)

    return 0; // End of program
}

