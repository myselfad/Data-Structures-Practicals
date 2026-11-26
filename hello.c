#include<stdio.h>

#define MAX 5;

struct Patient{
    int patientID;
    int arrrivalTime;
};

struct Patient queue[MAX];
int front= -1;
int rear= -1;

void addPatient(){
    int id, time;
    if(rear== MAX - 1){
        printf("Queue is full\n");
    }
    else{
        printf("Enter patient id\n");
        scanf("%d", &id);
        printf("Enter patient arrival time\n");
        scanf("%d", &time);

        if(front == -1){
            front = 0;
        }
        rear++;
        queue[rear].patiendID= id;
        queue[rear].arrivalTime= time;

        printf("Patiend added successfully\n");

    }

}

void attendPatient(){
    if(front==-1){
        printf("queue empty\n");
    }

    else{
        printf("Patients attended\n");
        printf("Patiend ID: %d\n", queue[front].patientID);
        printf("Arrival time: %d\n", queue[front].arrrivalTime);

        if(front == rear){
            front = -1;
            rear= -1;
        }

        else{
            front ++;
        }
    }

}

void viewPatient(){
    if(front == -1){
        printf("queue is empty\n");
    }
    else{
        printf("Waiting patients: \n");

        for(int i=front; i<=rear; i++){
            printf("Patient id: %d, Arrival time: %d\n", queue[i].patientID, queue[i].arrivalTime);
        }
    }
}

void isQueueEmpty(){
    if(front=-1){
        printf("empty\n");
    }
    else{
        printf("patients are waiting\n");
    }

}
int main(){
    int choice;

    do{
        printf("\n===== Hospital Patient Registration =====\n");
        printf("1. Add Patient\n");
        printf("2. Attend Patient\n");
        printf("3. View Patients\n");
        printf("4. Check Queue Empty\n");
        printf("5. Exit\n");

        printf("Enter your choice: \n");
        scanf("%d", &choice);

        switch(choice){
            case 1:
            addPatient();
            break;

            case 2:
            attendPatient();
            break;

            case 3:
            viewPatient();
            break;

            case4:
            isQueueEmpty();
            break;

            case 5:
            printf("Exiting program...\n");
            break;

            default:
            printf("Invalid choice!\n");
            break;
        }

    }
    while(choice!=4);
}