#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    // 1. Constants and Variables (استخدام الثوابت وأنواع البيانات المختلفة)
    const double DAILY_FINE_RATE = 5.0;   // غرامة التأخير اليومية (ثابت)
    const double MEMBER_DISCOUNT = 0.20;  // خصم 20% لأعضاء المكتبة
    const int MAX_BORROW_DAYS = 14;       // أقصى مدة استعارة مجانية

    int menuChoice;
    int totalBooksProcessed = 0;
    double totalCollectedFees = 0.0;
    bool isRunning = true;

    // Welcome Message (رسالة ترحيب واضحة)
    cout << "====================================================\n";
    cout << "     WELCOME TO INNOVATION UNIVERSITY LIBRARY       \n";
    cout << "====================================================\n";

    // 2. Do-While Loop to keep menu running (حلقة تكرار القائمة الرئيسية)
    do {
        cout << "\n--- MAIN MENU ---\n";
        cout << "1. Borrow Books (Batch Processing)\n";
        cout << "2. Return Book & Calculate Late Fine\n";
        cout << "3. Buy Used Books\n";
        cout << "4. View Library Session Summary\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";
        cin >> menuChoice;

        // Input Validation 1: Check if input failed (مثل إدخال حروف بدل أرقام)
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "[Error] Invalid input! Please enter a number between 1 and 5.\n";
            continue;
        }

        // 3. Switch Statement for Menu Choices (استخدام switch للقائمة)
        switch (menuChoice) {
            case 1: {
                // Borrow Books using a FOR loop (حلقة for لمعالجة أكثر من كتاب)
                int numBooks;
                cout << "\nHow many books would you like to borrow? ";
                cin >> numBooks;

                // Input Validation 2: Reject zero or negative numbers
                while (numBooks <= 0 || numBooks > 10) {
                    cout << "[Invalid Input] Please enter a valid number of books (1 - 10): ";
                    cin >> numBooks;
                }

                char isStudent;
                cout << "Are you a university student? (y/n): ";
                cin >> isStudent;

                for (int i = 1; i <= numBooks; i++) {
                    string bookTitle;
                    int days;
                    cout << "\nEnter title for Book #" << i << " (one word or use _): ";
                    cin >> bookTitle;

                    cout << "Enter borrow duration in days: ";
                    cin >> days;

                    while (days <= 0) {
                        cout << "[Invalid Input] Days must be positive. Try again: ";
                        cin >> days;
                    }

                    // Decision Making: Logical operator (&&) & Nested if
                    if (days > MAX_BORROW_DAYS && (isStudent == 'n' || isStudent == 'N')) {
                        cout << "Status: [REJECTED] Non-students cannot borrow '" << bookTitle << "' for more than " << MAX_BORROW_DAYS << " days.\n";
                    } else {
                        if (days > MAX_BORROW_DAYS) {
                            cout << "Status: [APPROVED WITH NOTE] Student extended borrow granted for '" << bookTitle << "'.\n";
                        } else {
                            cout << "Status: [APPROVED] '" << bookTitle << "' borrowed for " << days << " days.\n";
                        }
                        totalBooksProcessed++;
                    }
                }
                break;
            }

            case 2: {
                // Return Book & Calculate Late Fine
                int daysKept;
                char hasMembership;
                cout << "\nEnter total days the book was kept: ";
                cin >> daysKept;

                while (daysKept < 0) {
                    cout << "[Invalid Input] Days cannot be negative. Enter again: ";
                    cin >> daysKept;
                }

                if (daysKept > MAX_BORROW_DAYS) {
                    int lateDays = daysKept - MAX_BORROW_DAYS;
                    double fine = lateDays * DAILY_FINE_RATE; // Arithmetic calculation 1

                    cout << "Do you have a library membership card? (y/n): ";
                    cin >> hasMembership;

                    // Nested if for discount
                    if (hasMembership == 'y' || hasMembership == 'Y') {
                        fine = fine - (fine * MEMBER_DISCOUNT); // Arithmetic calculation 2
                        cout << "20% Member discount applied!\n";
                    }

                    totalCollectedFees += fine;
                    cout << fixed << setprecision(2);
                    cout << "Status: [LATE RETURN] Late by " << lateDays << " days. Total Fine = " << fine << " EGP.\n";
                } else {
                    cout << "Status: [ON TIME] Thank you for returning the book on time! No fine required.\n";
                }
                totalBooksProcessed++;
                break;
            }

            case 3: {
                // Buy Used Books
                int quantity;
                double bookPrice;
                cout << "\nEnter price of the used book (EGP): ";
                cin >> bookPrice;

                while (bookPrice <= 0) {
                    cout << "[Invalid Input] Price must be greater than 0. Enter again: ";
                    cin >> bookPrice;
                }

                cout << "Enter quantity: ";
                cin >> quantity;

                while (quantity <= 0) {
                    cout << "[Invalid Input] Quantity must be at least 1. Enter again: ";
                    cin >> quantity;
                }

                double totalCost = bookPrice * quantity;
                
                // Decision with logical operator (||)
                if (quantity >= 3 || totalCost >= 200.0) {
                    double discount = totalCost * 0.15;
                    totalCost -= discount;
                    cout << "Status: [BULK DISCOUNT] 15% discount applied!\n";
                } else {
                    cout << "Status: [STANDARD PURCHASE] No discount applied.\n";
                }

                totalCollectedFees += totalCost;
                cout << fixed << setprecision(2);
                cout << "Final Amount to Pay: " << totalCost << " EGP.\n";
                totalBooksProcessed += quantity;
                break;
            }

            case 4: {
                // View Session Summary
                cout << "\n--- LIBRARY SESSION SUMMARY ---\n";
                cout << "Total Books Handled: " << totalBooksProcessed << "\n";
                cout << fixed << setprecision(2);
                cout << "Total Fees & Sales Collected: " << totalCollectedFees << " EGP\n";
                break;
            }

            case 5: {
                cout << "\nExiting the system. Thank you for using the Library System!\n";
                isRunning = false;
                break;
            }

            default: {
                // Input Validation 3: Invalid menu choice
                cout << "[Invalid Choice] Please select a valid option from 1 to 5.\n";
                break;
            }
        }

    } while (isRunning);

    return 0;
}
