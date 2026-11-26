/*Aditya Marne
CO2081
Div B
*/

#include <stdio.h>
#define MAX 5

struct Patient {
    int patientID;
    int arrivalTime;
};

struct Patient queue[MAX];
int front = -1;
int rear = -1;

void addPatient(){
    int id, time;
    if (rear == MAX - 1){
        printf("Queue is Full!\n");
    }
    else{
        printf("Enter Patient ID: ");
        scanf("%d", &id);
        printf("Enter Arrival Time: ");
        scanf("%d", &time);

        if (front == -1){
            front = 0;
        }
        rear++;

        queue[rear].patientID = id;
        queue[rear].arrivalTime = time;

        printf("Patient added successfully.\n");
    }
}

void attendPatient(){
    if (front == -1){
        printf("No patients waiting.\n");
    }
    else{
        printf("\nPatient Attended:\n");
        printf("Patient ID: %d\n", queue[front].patientID);
        printf("Arrival Time: %d\n", queue[front].arrivalTime);

        if (front == rear){
            front = -1;
            rear = -1;
        }
        else{
            front++;
        }
    }
}

void viewPatients(){
    int i;
    if (front == -1){
        printf("Queue is Empty.\n");
    }
    else{
        printf("\nWaiting Patients:\n");

        for (i = front; i <= rear; i++){
            printf("Patient ID: %d, Arrival Time: %d\n", queue[i].patientID, queue[i].arrivalTime);
        }
    }
}

void isQueueEmpty(){
    if (front == -1){
        printf("Queue is Empty.\n");
    }
    else{
        printf("Patients are waiting.\n");
    }
}

int main()
{
    int choice;
    do{
        printf("\n===== Hospital Patient Registration =====\n");
        printf("1. Add Patient\n");
        printf("2. Attend Patient\n");
        printf("3. View Patients\n");
        printf("4. Check Queue Empty\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice){
            case 1:
                addPatient();
                break;

            case 2:
                attendPatient();
                break;

            case 3:
                viewPatients();
                break;

            case 4:
                isQueueEmpty();
                break;

            case 5:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 5);

    return 0;
}