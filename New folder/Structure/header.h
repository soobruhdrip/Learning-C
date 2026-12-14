#ifndef HEADER_H
#define HEADER_H

struct Employee{
    int id;
    char name[50];
    float salary;
};

void displayEmployee(struct Employee e);
void inputEmployee(struct Employee *e);
float averageSalary(struct Employee e[],int n);
#endif