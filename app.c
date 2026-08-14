#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_COURIERS 100
#define MAX_NAME_LENGTH 50

typedef struct {
    int id;
    char sender[MAX_NAME_LENGTH];
    char receiver[MAX_NAME_LENGTH];
    char status[MAX_NAME_LENGTH];
} Courier;

Courier couriers[MAX_COURIERS];
int courierCount = 0;

void addCourier() {
    if (courierCount >= MAX_COURIERS) {
        printf("Courier list is full!\n");
        return;
    }
    Courier newCourier;
    newCourier.id = courierCount + 1;
    printf("Enter sender name: ");
    scanf("%s", newCourier.sender);
    printf("Enter receiver name: ");
    scanf("%s", newCourier.receiver);
    strcpy(newCourier.status, "Pending");
    couriers[courierCount++] = newCourier;
    printf("Courier added successfully!\n");
}

void updateCourierStatus() {
    int id;
    printf("Enter courier ID to update: ");
    scanf("%d", &id);
    if (id <= 0 || id > courierCount) {
        printf("Invalid courier ID!\n");
        return;
    }
    printf("Enter new status: ");
    scanf("%s", couriers[id - 1].status);
    printf("Courier status updated successfully!\n");
}

void listCouriers() {
    if (courierCount == 0) {
        printf("No couriers available!\n");
        return;
    }
    for (int i = 0; i < courierCount; i++) {
        printf("ID: %d, Sender: %s, Receiver: %s, Status: %s\n", couriers[i].id, couriers[i].sender, couriers[i].receiver, couriers[i].status);
    }
}

int main() {
    int choice;
    while (1) {
        printf("\nCourier Management System\n");
        printf("1. Add Courier\n");
        printf("2. Update Courier Status\n");
        printf("3. List Couriers\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                addCourier();
                break;
            case 2:
                updateCourierStatus();
                break;
            case 3:
                listCouriers();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
