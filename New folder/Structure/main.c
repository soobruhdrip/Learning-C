#include <stdio.h>
#include "header.h"

int main() {
    int n;
    
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    
    struct Employee employees[n];
    
    // Input details for each employee
    for (int i = 0; i < n; i++) {
        printf("\n--- Enter details for Employee %d ---\n", i + 1);
        inputEmployee(&employees[i]);
    }
    
    // Display details for each employee
    printf("\n--- Employee Details ---\n");
    for (int i = 0; i < n; i++) {
        displayEmployee(employees[i]);
    }
    
    // Calculate and display average salary
    float avg = averageSalary(employees, n);
    printf("\nAverage Salary: %.2f\n", avg);
    
    return 0;
}
