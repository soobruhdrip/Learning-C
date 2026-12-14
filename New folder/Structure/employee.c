#include <stdio.h>
#include "header.h"

void inputEmployee(struct Employee *e) {
    printf("Enter Employee ID: ");
    scanf("%d", &e->id);
    
    printf("Enter Employee Name: ");
    scanf(" %s", e->name); 
    printf("Enter Employee Salary: ");
    scanf("%f", &e->salary);
}

void displayEmployee(struct Employee e) {
    printf("ID: %d | Name: %s | Salary: %.2f\n", e.id, e.name, e.salary);
}

float averageSalary(struct Employee arr[], int n) {
    if (n <= 0) {
        return 0.0f;
    }
    
    float sum = 0.0f;
    for (int i = 0; i < n; i++) {
        sum += arr[i].salary;
    }
    
    return sum / n;
}
