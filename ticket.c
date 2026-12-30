#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Function to check if the queue is full
int isFull() {
    return (front == (rear + 1) % MAX);
    }

    // Function to check if the queue is empty
    int isEmpty() {
        return (front == -1);
        }

        // Function to insert a ticket booking request (Enqueue)
        void bookTicket(int ticketID) {
            if (isFull()) {
                    printf("\nBooking queue is FULL! Cannot add Ticket ID %d.\n", ticketID);
                            return;
                                }
                                    if (isEmpty()) {
                                            front = 0;
                                                    rear = 0;
                                                        } else {
                                                                rear = (rear + 1) % MAX;
                                                                    }
                                                                        queue[rear] = ticketID;
                                                                            printf("\nTicket ID %d successfully added to the booking queue.\n", ticketID);
                                                                            }

                                                                            // Function to process/remove a ticket booking request (Dequeue)
                                                                            void processTicket() {
                                                                                if (isEmpty()) {
                                                                                        printf("\nBooking queue is EMPTY! No tickets to process.\n");
                                                                                                return;
                                                                                                    }
                                                                                                        int processedID = queue[front];
                                                                                                            if (front == rear) {
                                                                                                                    // Only one element was in the queue; reset queue
                                                                                                                            front = -1;
                                                                                                                                    rear = -1;
                                                                                                                                        } else {
                                                                                                                                                front = (front + 1) % MAX;
                                                                                                                                                    }
                                                                                                                                                        printf("\nTicket ID %d has been processed and confirmed.\n", processedID);
                                                                                                                                                        }

                                                                                                                                                        // Function to display all pending ticket requests
                                                                                                                                                        void displayQueue() {
                                                                                                                                                            if (isEmpty()) {
                                                                                                                                                                    printf("\nNo pending ticket booking requests.\n");
                                                                                                                                                                            return;
                                                                                                                                                                                }
                                                                                                                                                                                    printf("\nPending Ticket Requests: ");
                                                                                                                                                                                        int i = front;
                                                                                                                                                                                            while (1) {
                                                                                                                                                                                                    printf("%d ", queue[i]);
                                                                                                                                                                                                            if (i == rear)
                                                                                                                                                                                                                        break;
                                                                                                                                                                                                                                i = (i + 1) % MAX;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                        printf("\n");
                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                        int main() {
                                                                                                                                                                                                                                            int choice, ticketID;

                                                                                                                                                                                                                                                printf("--- Ticket Reservation System (Circular Queue) ---\n");
                                                                                                                                                                                                                                                    while (1) {
                                                                                                                                                                                                                                                            printf("\n1. Book Ticket (Insert)\n");
                                                                                                                                                                                                                                                                    printf("2. Process Ticket (Delete)\n");
                                                                                                                                                                                                                                                                            printf("3. Display Pending Requests\n");
                                                                                                                                                                                                                                                                                    printf("4. Exit\n");
                                                                                                                                                                                                                                                                                            printf("Enter your choice: ");
                                                                                                                                                                                                                                                                                                    scanf("%d", &choice);

                                                                                                                                                                                                                                                                                                            switch (choice) {
                                                                                                                                                                                                                                                                                                                        case 1:
                                                                                                                                                                                                                                                                                                                                        printf("Enter Ticket ID to book: ");
                                                                                                                                                                                                                                                                                                                                                        scanf("%d", &ticketID);
                                                                                                                                                                                                                                                                                                                                                                        bookTicket(ticketID);
                                                                                                                                                                                                                                                                                                                                                                                        break;
                                                                                                                                                                                                                                                                                                                                                                                                    case 2:
                                                                                                                                                                                                                                                                                                                                                                                                                    processTicket();
                                                                                                                                                                                                                                                                                                                                                                                                                                    break;
                                                                                                                                                                                                                                                                                                                                                                                                                                                case 3:
                                                                                                                                                                                                                                                                                                                                                                                                                                                                displayQueue();
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                break;
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            case 4:
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            printf("Exiting system...\n");
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            exit(0);
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        default:
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        printf("Invalid choice! Please try again.\n");
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        return 0;
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        }