#include <stdio.h>
#include <string.h>

#define MAX 50

struct Booking
{
    int busNo;
    char passengerName[50];
    int seatNo;
};

struct Booking bookings[MAX];
int count = 0;

int seatExists(int bus, int seat)
{
    for(int i=0;i<count;i++)
    {
        if(bookings[i].busNo == bus && bookings[i].seatNo == seat)
        return 1;
    }
    return 0;
}

void addBooking()
{
    int bus, seat;

    printf("Enter Bus Number: ");
    scanf("%d",&bus);

    printf("Enter Passenger Name: ");
    scanf("%s",bookings[count].passengerName);

    printf("Enter Seat Number: ");
    scanf("%d",&seat);

    if(seat <= 0)
    {
        printf("Invalid Seat Number!\n");
        return;
    }

    if(seatExists(bus,seat))
    {
        printf("Seat already booked!\n");
        return;
    }

    bookings[count].busNo = bus;
    bookings[count].seatNo = seat;

    count++;

    printf("Booking Successful!\n");
}

void searchBooking()
{
    int bus;
    int found = 0;

    printf("Enter Bus Number to search: ");
    scanf("%d",&bus);

    for(int i=0;i<count;i++)
    {
        if(bookings[i].busNo == bus)
        {
            printf("\nPassenger Name : %s", bookings[i].passengerName);
            printf("\nSeat Number    : %d\n", bookings[i].seatNo);
            found = 1;
        }
    }

    if(found == 0)
    printf("No bookings found.\n");
}

void displayBookings()
{
    if(count == 0)
    {
        printf("No bookings available.\n");
        return;
    }

    for(int i=0;i<count;i++)
    {
        printf("\nBus Number : %d", bookings[i].busNo);
        printf("\nPassenger  : %s", bookings[i].passengerName);
        printf("\nSeat No    : %d\n", bookings[i].seatNo);
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n---- BUS BOOKING SYSTEM ----\n");
        printf("1. Add Booking\n");
        printf("2. Search Booking\n");
        printf("3. Display Bookings\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            addBooking();
            break;

            case 2:
            searchBooking();
            break;

            case 3:
            displayBookings();
            break;

            case 4:
            printf("Program Exited\n");
            return 0;

            default:
            printf("Invalid choice!\n");
        }
    }
}