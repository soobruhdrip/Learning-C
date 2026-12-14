#ifndef EMPLOYEE_H
#define EMPLOYEE_H

struct Employee{
    int id;
    char name[50];
    float salary;
};

void display(struct Employee e);
void read(struct Employee *e);
float avg(struct Employee e[],int n);
#endif