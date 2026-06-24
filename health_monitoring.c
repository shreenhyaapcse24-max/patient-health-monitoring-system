#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 100

// Queue data structure
struct Patient {
    char name[30];
    int age;
    float temp;
    int hr;
};

struct Patient queue[SIZE];
int front = 0, rear = 0;

// Enqueue patient
void enqueue(struct Patient p) {
    if (rear < SIZE) {
        queue[rear++] = p;
    } else {
        printf("Queue is full!\n");
    }
}

// Dequeue and process patient
void processQueue() {
    while (front < rear) {
        struct Patient p = queue[front++];
        
        // Display Report
        printf("\n--- Patient Report ---\n");
        printf("Name: %s\nAge: %d\nTemperature: %.1f°C\nHeart Rate: %d bpm\n", p.name, p.age, p.temp, p.hr);

        // Age Category
        printf("Age Group: ");
        if (p.age < 12) printf("Child\n");
        else if (p.age <= 59) printf("Adult\n");
        else printf("Senior\n");

        // Health Alerts
        int alert = 0;
        if (p.temp > 37.5) {
            printf("Alert: High Temperature!\n");
            alert = 1;
        }
        if (p.hr > 100) {
            printf("Alert: High Heart Rate!\n");
            alert = 1;
        }

        if (!alert) printf("Vitals are normal.\n");

        // Suggestion
        if (alert)
            printf("Suggestion: Please consult a doctor.\n");
        else
            printf("Suggestion: Maintain regular checkups and stay healthy.\n");
    }
}

int main() {
    int n;
    printf("Enter number of patients: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        struct Patient p;
        printf("\nEnter details for patient %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", p.name);
        printf("Age: ");
        scanf("%d", &p.age);
        printf("Temperature (Celsius): ");
        scanf("%f", &p.temp);
        printf("Heart Rate (bpm): ");
        scanf("%d", &p.hr);

        enqueue(p);
    }

    processQueue();
    return 0;
}