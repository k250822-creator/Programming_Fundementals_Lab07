#include <stdio.h>

int main() {
    int seats[10] = {0}; // 0 = empty, 1 = booked
    int seatNumber;
    int successfulBookings = 0;

    printf("=== Welcome to Online Bus Booking System ===\n");

    while (successfulBookings < 5) {
        printf("\nEnter seat number (0–9): ");
        scanf("%d", &seatNumber);
        if (seatNumber < 0 || seatNumber > 9) {
            printf("Invalid seat number. Please enter between 0 and 9.\n");
            continue;
        }
        if (seats[seatNumber] == 0) {
            seats[seatNumber] = 1;
            successfulBookings++;
            printf("Seat %d successfully booked.\n", seatNumber);
        } else {
            printf("Seat already booked.\n");
        }

        printf("Current seat status: ");
        for (int i = 0; i < 10; i++) {
            printf("%d ", seats[i]);
        }
        printf("\n");
    }
    printf("\n=== Booking limit reached (5 bookings). ===\n");
    printf("Final seat status: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", seats[i]);
    }
    printf("\n");

    return 0;
}

